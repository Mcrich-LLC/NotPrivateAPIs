# ``_UISheetAnimationController/addNoninteractiveCompletion(_:)``

@Metadata {
    @TitleHeading("Instance Method")
    @PageColor(red)
}

Adds a block that runs when the sheet transition finishes.

- Parameter completion: A block to run after the transition.

## Overview

Use this method to restore or remove views that you changed for the transition. For example, show the docked view again after the sheet collapses into it. Add the block before the transition starts.

> Warning: It is unknown when `addNoninteractiveCompletion(_:)` will change or be removed. Test it on each version you support before using it in production.
