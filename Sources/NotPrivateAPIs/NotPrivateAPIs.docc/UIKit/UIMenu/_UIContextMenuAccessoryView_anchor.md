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

> Warning: It is unknown when `anchor` will change or be removed. Test it on each version you support before using it in production.

## Credits

 - [Seb Vidal](https://x.com/SebJVidal)
