#!/usr/bin/env python3
"""Generate DocC's native language graphs from documentation-only API declarations."""

import json
import re
import shutil
import subprocess
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent
HEADERS = ROOT / "APIHeaders"
INTERFACES = ROOT / "APIInterfaces"
CATALOG = ROOT / "Sources/NotPrivateAPIs/NotPrivateAPIs.docc"
OUTPUT = CATALOG / "SymbolGraphs"
MODULE = "NotPrivateAPIs"
GRAPH = f"{MODULE}.symbols.json"
TARGETS = {
    "iphoneos": "arm64-apple-ios12.0",
    "macosx": "arm64-apple-macos11.0",
}
PREFIX = "NPADocCPrivate"
# Clang's ExtractAPI omits reserved identifiers. Alias them in a temporary
# header copy only, then restore the real names in the compiler's graph.
PRIVATE_IDENTIFIER = re.compile(r"\b_(?!Nullable\b|Nonnull\b|Null_unspecified\b|Null_resettable\b)[A-Za-z]\w*")
# A category documents private members of a class that the public SDK declares.
# The extractors only report the SDK's own platform, so an API_AVAILABLE line
# above the category supplies the availability of the class on every platform.
CATEGORY = re.compile(r"^(?:API_AVAILABLE\((.+)\)\n)?@interface\s+(\w+)\s*\(NotPrivateAPIs\)", re.MULTILINE)
PLATFORM = re.compile(r"(\w+)\((\d+)(?:\.(\d+))?(?:\.(\d+))?\)")
DOMAINS = {domain.lower(): domain for domain in ("iOS", "macOS", "macCatalyst", "tvOS", "visionOS", "watchOS")}


def run(*args):
    subprocess.run(args, check=True)


def read_graph(path, restore_names=False):
    contents = path.read_text()
    if restore_names:
        contents = contents.replace(PREFIX, "")
    graph = json.loads(contents)
    for symbol in graph["symbols"]:
        symbol.pop("location", None)
    graph["symbols"].sort(key=lambda symbol: symbol["identifier"]["precise"])
    graph["relationships"].sort(key=lambda relation: (relation["source"], relation["target"], relation["kind"]))
    return graph


def availability(symbol):
    return {
        item["domain"].lower(): {
            key: tuple(item[key].get(part, 0) for part in ("major", "minor", "patch"))
            for key in ("introduced", "deprecated", "obsoleted") if key in item
        }
        for item in symbol.get("availability", [])
    }


def public_type_graphs(sdk, sdk_path, source, headers, work):
    """Return the SDK's own Swift and Objective-C declarations of the classes that categories extend."""
    extended = {}
    for header in headers:
        for platforms, name in CATEGORY.findall((source / header).read_text()):
            extended.setdefault(header.parts[0], {})[name] = [
                {"domain": DOMAINS[platform.lower()],
                 "introduced": dict(zip(("major", "minor", "patch"), (int(part or 0) for part in version)))}
                for platform, *version in PLATFORM.findall(platforms)
            ]

    graphs = {"swift": {"symbols": [], "relationships": []}, "occ": {"symbols": [], "relationships": []}}
    for framework, names in extended.items():
        output = work / "sdk" / framework
        output.mkdir(parents=True)
        run("xcrun", "swift-symbolgraph-extract", "-module-name", framework, "-target", TARGETS[sdk],
            "-sdk", sdk_path, "-module-cache-path", str(work / "cache"), "-minimum-access-level", "public",
            "-skip-synthesized-members", "-skip-inherited-docs", "-output-dir", str(output))
        declaration = re.compile(rf"^\s*@interface\s+(?:{'|'.join(sorted(names))})\s*[:<]", re.MULTILINE)
        sdk_headers = Path(sdk_path, "System/Library/Frameworks", f"{framework}.framework", "Headers")
        declaring = [path for path in sorted(sdk_headers.glob("*.h")) if declaration.search(path.read_text(errors="replace"))]
        run("xcrun", "clang", "-extract-api", "-x", "objective-c-header", "-target", TARGETS[sdk],
            "-isysroot", sdk_path, "-fmodules", f"-fmodules-cache-path={work / 'cache'}",
            f"--product-name={framework}", *map(str, declaring), "-o", str(output / "occ.json"))

        identifiers = {f"c:objc(cs){name}" for name in names}
        for language, path in (("swift", output / f"{framework}.symbols.json"), ("occ", output / "occ.json")):
            graph = read_graph(path)
            symbols = [symbol for symbol in graph["symbols"] if symbol["identifier"]["precise"] in identifiers]
            missing = identifiers - {symbol["identifier"]["precise"] for symbol in symbols}
            if missing:
                raise ValueError(f"{sdk}: {framework} does not declare {missing}")
            for symbol in symbols:
                # The catalog supplies the documentation for these pages.
                symbol.pop("docComment", None)
                symbol["availability"] = names[symbol["identifier"]["precise"].split(")", 1)[1]] or symbol.get("availability", [])
            graphs[language]["symbols"] += symbols
            graphs[language]["relationships"] += [
                relation for relation in graph["relationships"]
                if relation["source"] in identifiers and (
                    relation["kind"] == "inheritsFrom"
                    or relation["kind"] == "memberOf" and relation["target"] in identifiers)
            ]
    return graphs


def merge_extensions(directory, public_types, restore_names=False):
    """Combine the module's graph with its categories' graphs and the classes that they extend."""
    graph = read_graph(directory / GRAPH, restore_names)
    for path in sorted(directory.glob(f"{MODULE}@*.symbols.json")):
        extension = read_graph(path, restore_names)
        for key in ("symbols", "relationships"):
            graph[key] += extension[key]
        path.unlink()
    for key in ("symbols", "relationships"):
        graph[key] += public_types[key]
    # Swift adds initializers to imported C structures that have no Objective-C counterpart.
    synthesized = {symbol["identifier"]["precise"] for symbol in graph["symbols"]
                   if not symbol["identifier"]["precise"].startswith("c:")}
    graph["symbols"] = [symbol for symbol in graph["symbols"] if symbol["identifier"]["precise"] not in synthesized]
    graph["relationships"] = [relation for relation in graph["relationships"] if relation["source"] not in synthesized]
    return graph


def generate(sdk, source, work, destination):
    sdk_path = subprocess.check_output(["xcrun", "--sdk", sdk, "--show-sdk-path"], text=True).strip()
    target = TARGETS[sdk]
    include = work / "include"
    clang_include = work / "clang"
    shutil.copytree(source, include)
    shutil.copytree(source, clang_include)
    headers = sorted(path.relative_to(source) for path in source.rglob("*.h"))
    if not headers:
        raise ValueError(f"No headers for {sdk}")

    for header in headers:
        path = clang_include / header
        contents = path.read_text()
        if PREFIX in contents:
            raise ValueError(f"Reserved documentation prefix in {header}")
        # Leave import paths intact when one documentation header includes another.
        path.write_text("".join(
            line if re.match(r"^\s*#\s*(import|include)\b", line)
            else PRIVATE_IDENTIFIER.sub(lambda match: PREFIX + match[0], line)
            for line in contents.splitlines(keepends=True)
        ))

    (include / "module.modulemap").write_text(
        f"module {MODULE} {{\n"
        + "".join(f'    header "{header.as_posix()}"\n' for header in headers)
        + "    export *\n}\n"
    )

    for language in ("swift", "occ"):
        (destination / language).mkdir(parents=True)

    run("xcrun", "swift-symbolgraph-extract", "-module-name", MODULE, "-target", target,
        "-sdk", sdk_path, "-I", str(include), "-module-cache-path", str(work / "cache"),
        "-minimum-access-level", "private", "-skip-synthesized-members", "-skip-inherited-docs",
        "-output-dir", str(destination / "swift"))
    run("xcrun", "clang", "-extract-api", "-x", "objective-c-header", "-target", target,
        "-isysroot", sdk_path, "-fmodules", f"-fmodules-cache-path={work / 'cache'}",
        f"--product-name={MODULE}", "-I", str(clang_include),
        *[str(clang_include / header) for header in headers],
        "--emit-extension-symbol-graphs", f"--symbol-graph-dir={destination / 'occ'}")

    public_types = public_type_graphs(sdk, sdk_path, source, headers, work)
    swift = merge_extensions(destination / "swift", public_types["swift"])
    occ = merge_extensions(destination / "occ", public_types["occ"], restore_names=True)
    swift_symbols = {symbol["identifier"]["precise"]: symbol for symbol in swift["symbols"]}
    occ_symbols = {symbol["identifier"]["precise"]: symbol for symbol in occ["symbols"]}
    if not swift_symbols or swift_symbols.keys() != occ_symbols.keys():
        raise ValueError(f"{sdk}: language graphs differ: Swift-only {swift_symbols.keys() - occ_symbols.keys()}, "
                         f"Objective-C-only {occ_symbols.keys() - swift_symbols.keys()}")
    for identifier, symbol in swift_symbols.items():
        if availability(symbol) != availability(occ_symbols[identifier]):
            raise ValueError(f"{sdk}: availability differs for {identifier}")
    for language, graph in (("swift", swift), ("occ", occ)):
        (destination / language / GRAPH).write_text(json.dumps(graph, indent=2) + "\n")
    print(f"{sdk}: generated {len(swift_symbols)} symbols in Swift and Objective-C")


def generate_swift_interface(sdk, source, work, destination):
    if not (source / f"{MODULE}.swiftinterface").is_file():
        raise ValueError(f"{sdk}: missing {MODULE}.swiftinterface")
    sdk_path = subprocess.check_output(["xcrun", "--sdk", sdk, "--show-sdk-path"], text=True).strip()
    destination.mkdir(parents=True)
    run("xcrun", "swift-symbolgraph-extract", "-module-name", MODULE, "-target", TARGETS[sdk],
        "-sdk", sdk_path, "-I", str(source), "-module-cache-path", str(work / "cache"),
        "-minimum-access-level", "private", "-skip-synthesized-members", "-skip-inherited-docs",
        "-emit-extension-block-symbols", "-output-dir", str(destination))
    graphs = {path: read_graph(path) for path in destination.glob("*.symbols.json")}
    interface_ids = {symbol["identifier"]["precise"] for graph in graphs.values() for symbol in graph["symbols"]}
    if not interface_ids:
        raise ValueError(f"{sdk}: no symbols extracted from Swift interface")
    for path in (destination.parent / "swift").glob("*.symbols.json"):
        header_ids = {symbol["identifier"]["precise"] for symbol in read_graph(path)["symbols"]}
        if header_ids & interface_ids:
            raise ValueError(f"{sdk}: duplicate Swift symbols: {header_ids & interface_ids}")
    for path, graph in graphs.items():
        path.write_text(json.dumps(graph, indent=2) + "\n")
    print(f"{sdk}: generated {len(interface_ids)} Swift-only symbols")


def main():
    with tempfile.TemporaryDirectory() as directory:
        work = Path(directory)
        generated = work / "graphs"
        sdks = {
            source.name for root in (HEADERS, INTERFACES) if root.is_dir()
            for source in root.iterdir() if source.is_dir()
        }
        for sdk in sorted(sdks):
            if sdk not in TARGETS:
                raise ValueError(f"Unknown SDK: {sdk}")
            (work / sdk).mkdir()
            if (HEADERS / sdk).is_dir():
                generate(sdk, HEADERS / sdk, work / sdk, generated / sdk)
            if (INTERFACES / sdk).is_dir():
                generate_swift_interface(sdk, INTERFACES / sdk, work / sdk, generated / sdk / "swift-only")
        if not generated.is_dir():
            raise ValueError("No symbol graphs were generated")
        if OUTPUT.exists():
            shutil.rmtree(OUTPUT)
        shutil.copytree(generated, OUTPUT)


if __name__ == "__main__":
    main()
