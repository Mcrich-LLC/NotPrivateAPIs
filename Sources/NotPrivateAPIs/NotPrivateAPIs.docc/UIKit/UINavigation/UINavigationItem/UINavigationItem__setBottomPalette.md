# ``UINavigationItem/_setBottomPalette(_:)``

@Metadata {
    @TitleHeading("Instance Method")
    @PageColor(red)
}

Sets the palette displayed below the navigation bar.

- Parameter palette: The palette to display, or `nil` to remove the current palette.

## Overview

This method is the setter for ``UINavigationItem/_bottomPalette``. Call it with `perform(_:with:)`.

In the iOS 27 simulator, `setValue(_:forKey:)` changes the stored value of `_bottomPalette` without calling this method.

> Warning: It is unknown when `_setBottomPalette(_:)` will change or be removed. Test it on each version you support before using it in production.
