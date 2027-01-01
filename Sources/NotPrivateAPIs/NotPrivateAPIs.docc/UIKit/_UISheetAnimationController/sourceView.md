# ``_UISheetAnimationController/sourceView``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

The view the sheet expands from and collapses into.

## Overview

Set `sourceView` instead of ``_UISheetAnimationController/sourceFrame`` to animate from a view's current position. The animation controller holds a weak reference, so keep the view in your hierarchy during the transition.

## Default Value

`nil` on a newly initialized animation controller in the iOS 27 simulator.

> Warning: It is unknown when `sourceView` will change or be removed. Test it on each version you support before using it in production.
