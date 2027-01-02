# ``UINavigationItem/_setLargeTitleAccessoryView(_:alignToBaseline:)``

@Metadata {
    @TitleHeading("Instance Method")
    @PageColor(red)
}

Displays a view beside the large title with a vertical alignment.

- Parameter accessoryView: The view to display, or `nil` to remove the accessory.
- Parameter alignToBaseline: `true` to align the accessory with the baseline of the title.

## Overview

Use this method instead of ``UINavigationItem/_largeTitleAccessoryView`` to choose whether the accessory follows the baseline of the title. The change moves the accessory by a few points.

> Warning: It is unknown when `_setLargeTitleAccessoryView(_:alignToBaseline:)` will change or be removed. Test it on each version you support before using it in production.
