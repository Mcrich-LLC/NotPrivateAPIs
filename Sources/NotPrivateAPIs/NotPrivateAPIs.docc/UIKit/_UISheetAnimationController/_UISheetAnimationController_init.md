# ``_UISheetAnimationController/init()``

@Metadata {
    @TitleHeading("Initializer")
    @PageColor(red)
}

Creates an animation controller without a source.

## Overview

Set ``_UISheetAnimationController/sourceFrame`` or ``_UISheetAnimationController/sourceView`` before returning the new controller from a transitioning delegate. For dismissal, also set ``_UISheetAnimationController/isReversed``.

A new controller reports a transition duration of 0.4 seconds in the iOS 27 simulator.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `init()` may be removed at any time.
