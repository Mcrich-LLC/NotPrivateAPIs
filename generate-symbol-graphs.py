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
        "-o", str(destination / "occ" / GRAPH))

    swift = read_graph(destination / "swift" / GRAPH)
    occ = read_graph(destination / "occ" / GRAPH, restore_names=True)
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
