# ``_UISheetAnimationController/interactiveFrame``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

A frame used while the sheet transition is interactive.

## Overview

A new animation controller has no finite interactive frame. When UIKit sets the property and the effect of changing it have not been verified.

## Default Value

A rectangle with an infinite origin on a newly initialized animation controller in the iOS 27 simulator.

> Warning: It is unknown when `interactiveFrame` will change or be removed. Test it on each version you support before using it in production.
