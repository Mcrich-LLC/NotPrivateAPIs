# ``_UISheetAnimationController/sourceFrame``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

The rectangle the sheet expands from and collapses into.

## Overview

Use the window's coordinate space. For example, convert the docked view's bounds with `convert(_:to:)` and pass `nil` as the destination. Save the rectangle from the presentation and use it again for the dismissal, as the presenting view may be scaled while the sheet is open.

To use a view rather than a fixed rectangle, set ``_UISheetAnimationController/sourceView``.

## Default Value

A rectangle with an infinite origin and a size of zero on a newly initialized animation controller in the iOS 27 simulator.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `sourceFrame` may be removed at any time.
