# ``_UIPortalView/matchesTransform``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

Controls whether the portal matches the transform of its source view.

## Overview

Set to `false` to give the portal its own transform, for example to display a smaller preview of the source animation. Use ``_UIPortalView/matchesPosition`` to configure positioning separately.

![A rotated source appears rotated when matchesTransform is true, and upright when false](_UIPortalView-MatchesTransform.png)

In this example, the source is rotated by 18 degrees.

## Default Value

`false` on a newly initialized portal in the iOS 27 simulator.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `matchesTransform` may be removed at any time.
