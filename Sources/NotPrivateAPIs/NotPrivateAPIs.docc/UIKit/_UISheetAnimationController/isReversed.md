# ``_UISheetAnimationController/isReversed``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

Controls whether the animation runs as a dismissal.

## Overview

Set `isReversed` to `true` on the animation controller you return from `animationController(forDismissed:)`. The sheet then collapses into the source rather than expanding from it. ``_UISheetAnimationController/isForward`` returns the opposite value.

The Objective-C getter is `isReversed` and the setter is `setIsReversed:`.

## Default Value

`false` on a newly initialized animation controller in the iOS 27 simulator.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `isReversed` may be removed at any time.
