# ``_UIViewGlass/variant``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

The number of the glass variant.

## Overview

Choose the variant when you create the object with ``_UIViewGlass/init(variant:)``.

> Note: In the iOS 27 simulator, this property returns `0` for every variant, including objects created with a different number. Keep the number yourself if you need it later.

## Default Value

`0` on a newly initialized glass object in the iOS 27 simulator.

> Warning: It is unknown when `variant` will change or be removed. Test it on each version you support before using it in production.
