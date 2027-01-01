#!/usr/bin/env python3
"""Remove module names from the availability line of the built reference pages.

DocC lists "NotPrivateAPIs" and the framework beside the platforms when a symbol
extends a type from another framework. NotPrivateAPIs isn't a module that people
can import, so these pages should only list platforms, like the site's other pages.
"""

import json
from pathlib import Path

DATA = Path(__file__).resolve().parent / "DocBuild/data"


def main():
    count = 0
    for path in DATA.rglob("*.json"):
        page = json.loads(path.read_text())
        # DocC hides the line's module names when a page has only one module.
        extended = [module for module in page.get("metadata", {}).get("modules", []) if module.pop("relatedModules", None)]
        if extended:
            path.write_text(json.dumps(page, ensure_ascii=False, separators=(",", ":")))
            count += 1
    print(f"Removed module names from {count} pages")


if __name__ == "__main__":
    main()
