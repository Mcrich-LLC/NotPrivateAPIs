# ``_UISheetAnimationController/transitionContext``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

The context of the current transition.

## Overview

The animation controller holds a weak reference to the context UIKit supplies for the transition. You do not need to set it when you return the animation controller from a transitioning delegate.

> Warning: It is unknown when `transitionContext` will change or be removed. Test it on each version you support before using it in production.
