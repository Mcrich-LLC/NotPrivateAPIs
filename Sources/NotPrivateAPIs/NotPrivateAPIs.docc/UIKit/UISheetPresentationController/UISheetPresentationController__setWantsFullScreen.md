# ``UISheetPresentationController/_setWantsFullScreen(_:)``

@Metadata {
    @TitleHeading("Instance Method")
    @PageColor(red)
}

Sets whether the sheet fills the screen.

- Parameter wantsFullScreen: `true` to fill the screen.

## Overview

This method is the setter for ``UISheetPresentationController/_wantsFullScreen``. The parameter is not an object, so `perform(_:with:)` does not pass it correctly. Get the method's implementation instead, as shown in the ``UINavigationItem/_largeTitleTwoLineMode`` example.

In the iOS 27 simulator, `setValue(_:forKey:)` raises an `NSUnknownKeyException` for `_wantsFullScreen`.

> Warning: It is unknown when `_setWantsFullScreen(_:)` will change or be removed. Test it on each version you support before using it in production.
