# ``UIAlertController/_setSeparatedHeaderContentViewController(_:)``

@Metadata {
    @TitleHeading("Instance Method")
    @PageColor(red)
}

Sets the view controller displayed above the alert as a separate header.

- Parameter viewController: The view controller to display, or `nil` for no header.

## Overview

This method is the setter for ``UIAlertController/_separatedHeaderContentViewController``. Call it with `perform(_:with:)`.

In the iOS 27 simulator, `setValue(_:forKey:)` changes the stored value of `_separatedHeaderContentViewController` without calling this method.

> Warning: It is unknown when `_setSeparatedHeaderContentViewController(_:)` will change or be removed. Test it on each version you support before using it in production.
