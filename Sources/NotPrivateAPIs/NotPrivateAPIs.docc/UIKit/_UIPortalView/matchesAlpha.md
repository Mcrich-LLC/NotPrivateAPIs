# ``_UIPortalView/matchesAlpha``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

Controls whether the portal matches the alpha of its source view.

## Overview

When set to `true`, the portal follows changes to the source view’s opacity. When set to `false`, the portal can have an independent opacity.

![A translucent source appears translucent when matchesAlpha is true, and opaque when false](_UIPortalView-MatchesAlpha.png)

In this example, the source has an alpha of `0.35`.

## Default Value

`false` on a newly initialized portal in the iOS 27 simulator.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `matchesAlpha` may be removed at any time.
