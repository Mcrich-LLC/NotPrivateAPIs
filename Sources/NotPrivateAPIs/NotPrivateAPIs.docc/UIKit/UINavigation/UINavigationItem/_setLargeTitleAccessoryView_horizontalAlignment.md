# ``UINavigationItem/_setLargeTitleAccessoryView(_:alignToBaseline:horizontalAlignment:)``

@Metadata {
    @TitleHeading("Instance Method")
    @PageColor(red)
}

Displays a view beside the large title with a vertical and horizontal alignment.

- Parameter accessoryView: The view to display, or `nil` to remove the accessory.
- Parameter alignToBaseline: `true` to align the accessory with the baseline of the title.
- Parameter horizontalAlignment: A value for the horizontal position of the accessory.

## Overview

Use this method to move the accessory away from the trailing edge. The horizontal alignment has these effects in the iOS 27 simulator:

- `0` places the accessory at the trailing edge.
- `1` places the accessory directly after the title.
- `2` places the accessory at the leading edge, on top of the title.

See ``UINavigationItem/_largeTitleAccessoryView`` for an example of an accessory.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `_setLargeTitleAccessoryView(_:alignToBaseline:horizontalAlignment:)` may be removed at any time.
