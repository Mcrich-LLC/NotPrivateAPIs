# ``_UISheetAnimationController/addNoninteractiveAnimations(_:)``

@Metadata {
    @TitleHeading("Instance Method")
    @PageColor(red)
}

Adds animations that run alongside the sheet transition.

- Parameter animations: A block that changes the views to animate.

## Overview

Use this method to animate other views with the sheet. For example, crossfade the contents of a docked view with the contents of the sheet. You can call it more than once, and every block runs.

Add the animations before the transition starts. Use ``_UISheetAnimationController/addNoninteractiveCompletion(_:)`` to clean up afterward.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `addNoninteractiveAnimations(_:)` may be removed at any time.
