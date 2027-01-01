# ``_UILiquidLensView/setLifted(_:animated:alongsideAnimations:completion:)``

@Metadata {
    @TitleHeading("Instance Method")
    @PageColor(red)
}

Lifts the lens or returns it to rest.

- Parameter lifted: `true` to lift the lens, or `false` to return it to rest.
- Parameter animated: Whether to animate the change.
- Parameter alongsideAnimations: A block with other view changes to animate with the lens, or `nil`.
- Parameter completion: A block to run after the change, or `nil`.

## Overview

Lift the lens when a person starts to drag or press it, and return it to rest afterward. While lifted, the lens displays clear glass instead of its resting background. Set ``_UILiquidLensView/warpsContentBelow`` to choose whether the glass distorts the content beneath it.

The ``_UILiquidLensView`` example shows how to call this method from Swift.

> Warning: It is unknown when `setLifted(_:animated:alongsideAnimations:completion:)` will change or be removed. Test it on each version you support before using it in production.
