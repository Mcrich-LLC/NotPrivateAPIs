# ``UISheetPresentationController/_setAllowsInteractiveDismiss(whenFullScreen:)``

@Metadata {
    @TitleHeading("Instance Method")
    @PageColor(red)
}

Sets whether a full-screen sheet can be dismissed with a swipe.

- Parameter allowsInteractiveDismiss: `true` to allow swipe dismissal.

## Overview

This method is the setter for ``UISheetPresentationController/_allowsInteractiveDismissWhenFullScreen``. The Objective-C selector is `_setAllowsInteractiveDismissWhenFullScreen:`. The parameter is not an object, so `perform(_:with:)` does not pass it correctly. Get the method's implementation instead, as shown in the ``UINavigationItem/_largeTitleTwoLineMode`` example.

In the iOS 27 simulator, `setValue(_:forKey:)` raises an `NSUnknownKeyException` for `_allowsInteractiveDismissWhenFullScreen`.

> Warning: It is unknown when `_setAllowsInteractiveDismiss(whenFullScreen:)` will change or be removed. Test it on each version you support before using it in production.
