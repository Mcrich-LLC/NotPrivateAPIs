# ``UIAlertController/_setHeaderContentViewController(_:)``

@Metadata {
    @TitleHeading("Instance Method")
    @PageColor(red)
}

Sets the view controller displayed at the top of the alert.

- Parameter viewController: The view controller to display, or `nil` for no header.

## Overview

This method is the setter for ``UIAlertController/_headerContentViewController``. Call it with `perform(_:with:)`.

In the iOS 27 simulator, `setValue(_:forKey:)` changes the stored value of `_headerContentViewController` without calling this method.

> Warning: It is unknown when `_setHeaderContentViewController(_:)` will change or be removed. Test it on each version you support before using it in production.
