# ``_UIContextMenuAccessoryAnchor``

@Metadata {
    @TitleHeading("Structure")
    @PageColor(blue)
}

Describes where an accessory sits beside a context menu or its preview.

## Overview

Set ``_UIContextMenuAccessoryView/anchor`` to choose the edge and the alignment of an accessory. For example, an ``_UIContextMenuAccessoryAnchor/attachment`` of `1` and an ``_UIContextMenuAccessoryAnchor/alignment`` of `8` place the accessory above the preview and align their trailing edges.

The runtime headers show this C structure without a name. The type name used here describes its purpose, and the field names come from [Seb Vidal's description](https://sebvidal.com/blog/accessorise-your-context-menu-interactions/). To use the structure in your own code, declare a structure with the same fields in the same order, as shown in the ``_UIContextMenuAccessoryView`` example.

> Warning: It is unknown when `_UIContextMenuAccessoryAnchor` will change or be removed. Test it on each version you support before using it in production. The minimum version comes from the earliest runtime header checked, so this API may also exist in earlier versions or on other platforms.

## Topics

### Edge and alignment

- ``_UIContextMenuAccessoryAnchor/attachment``
- ``_UIContextMenuAccessoryAnchor/alignment``

### Offsets

- ``_UIContextMenuAccessoryAnchor/attachmentOffset``
- ``_UIContextMenuAccessoryAnchor/alignmentOffset``

### Other values

- ``_UIContextMenuAccessoryAnchor/gravity``
