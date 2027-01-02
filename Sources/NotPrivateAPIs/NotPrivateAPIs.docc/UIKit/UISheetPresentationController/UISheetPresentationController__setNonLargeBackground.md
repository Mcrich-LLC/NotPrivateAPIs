# ``UISheetPresentationController/_setNonLargeBackground(_:)``

@Metadata {
    @TitleHeading("Instance Method")
    @PageColor(red)
}

Sets the background of the sheet at non-large detents.

- Parameter background: A `UIColor`, a `UIVisualEffect`, or a ``_UIViewGlass``.

## Overview

This method is the setter for ``UISheetPresentationController/_nonLargeBackground``. Call it with `perform(_:with:)`.

In the iOS 27 simulator, `setValue(_:forKey:)` raises an `NSUnknownKeyException` for `_nonLargeBackground`.

> Warning: It is unknown when `_setNonLargeBackground(_:)` will change or be removed. Test it on each version you support before using it in production.
