# ``_UIPortalView/sourceViewAlphaScale``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

Scales the visible opacity of the source view while it is mirrored.

## Overview

The property accepts a double-precision value. With ``_UIPortalView/matchesAlpha`` disabled, setting `sourceViewAlphaScale` to `0.3` fades the original source view while its portal remains fully opaque. This was observed on an iOS 27 simulator. The supported range and interaction with `matchesAlpha` remain unverified.

![The source appears translucent at alpha scale 0.3 while the portal remains opaque](_UIPortalView-SourceViewAlphaScale.png)

## Default Value

`1.0` on a newly initialized portal in the iOS 27 simulator.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `sourceViewAlphaScale` may be removed at any time.
