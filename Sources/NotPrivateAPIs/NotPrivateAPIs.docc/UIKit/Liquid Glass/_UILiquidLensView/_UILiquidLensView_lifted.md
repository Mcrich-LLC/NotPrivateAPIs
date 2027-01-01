# ``_UILiquidLensView/lifted``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

Indicates whether the lens is lifted.

## Overview

Use ``_UILiquidLensView/setLifted(_:animated:alongsideAnimations:completion:)`` to change the state. The value changes as soon as you call the method, before the animation finishes.

## Default Value

`false` on a newly initialized lens in the iOS 27 simulator.

> Warning: It is unknown when `lifted` will change or be removed. Test it on each version you support before using it in production.
