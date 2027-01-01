# ``_UIContextMenuAccessoryView/location``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

The part of the context menu that the accessory is attached to.

## Overview

Use one of these values:

- `0` attaches the accessory to the area that contains the whole menu. A top attachment then places it near the top of the screen.
- `1` attaches the accessory to the preview.
- `2` attaches the accessory to the menu.

Set ``_UIContextMenuAccessoryView/anchor`` to choose the edge and alignment.

## Default Value

`0` on a newly initialized accessory in the iOS 27 simulator.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `location` may be removed at any time.
