# ``_UIContextMenuAccessoryView/anchor``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

The edge and alignment used to position the accessory.

## Overview

The value is a ``_UIContextMenuAccessoryAnchor`` structure. Its ``_UIContextMenuAccessoryAnchor/attachment`` field selects the edge, and its ``_UIContextMenuAccessoryAnchor/alignment`` field sets the alignment along that edge.

For example, an attachment of `1` and an alignment of `8` place the accessory above the preview and align their trailing edges.

## Default Value

All fields are `0` on a newly initialized accessory in the iOS 27 simulator.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `anchor` may be removed at any time.

## Credits

 - [Seb Vidal](https://x.com/SebJVidal)
