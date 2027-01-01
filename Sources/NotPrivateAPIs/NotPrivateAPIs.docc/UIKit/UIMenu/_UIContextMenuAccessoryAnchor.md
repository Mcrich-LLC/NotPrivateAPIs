# ``_UIContextMenuAccessoryAnchor``

@Metadata {
    @TitleHeading("Structure")
    @PageColor(blue)
}

Describes where an accessory sits beside a context menu or its preview.

## Overview

Set ``_UIContextMenuAccessoryView/anchor`` to choose the edge and the alignment of an accessory. For example, an ``_UIContextMenuAccessoryAnchor/attachment`` of `1` and an ``_UIContextMenuAccessoryAnchor/alignment`` of `8` place the accessory above the preview and align their trailing edges.

The runtime headers show this C structure without a name. The type name used here describes its purpose, and the field names come from [Seb Vidal's description](https://sebvidal.com/blog/accessorise-your-context-menu-interactions/). To use the structure in your own code, declare a structure with the same fields in the same order, as shown in the ``_UIContextMenuAccessoryView`` example.

> Warning: Availability is based on the earliest observed iOS declarations in runtime headers. Exact introduction dates and support on other operating systems may be unknown. Testing is required before production use, and `_UIContextMenuAccessoryAnchor` may be removed at any time.

## Topics

### Edge and alignment

- ``_UIContextMenuAccessoryAnchor/attachment``
- ``_UIContextMenuAccessoryAnchor/alignment``

### Offsets

- ``_UIContextMenuAccessoryAnchor/attachmentOffset``
- ``_UIContextMenuAccessoryAnchor/alignmentOffset``

### Other values

- ``_UIContextMenuAccessoryAnchor/gravity``
