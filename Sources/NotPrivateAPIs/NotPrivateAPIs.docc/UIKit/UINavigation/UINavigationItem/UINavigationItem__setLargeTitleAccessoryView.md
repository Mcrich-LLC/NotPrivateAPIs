# ``UINavigationItem/_setLargeTitleAccessoryView(_:)``

@Metadata {
    @TitleHeading("Instance Method")
    @PageColor(red)
}

Sets the view displayed beside the large title.

- Parameter accessoryView: The view to display, or `nil` to remove the current view.

## Overview

This method is the setter for ``UINavigationItem/_largeTitleAccessoryView``. Call it with `perform(_:with:)`.

In the iOS 27 simulator, `setValue(_:forKey:)` changes the stored value of `_largeTitleAccessoryView` without calling this method.

> Warning: It is unknown when `_setLargeTitleAccessoryView(_:)` will change or be removed. Test it on each version you support before using it in production.
