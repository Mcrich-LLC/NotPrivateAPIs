# ``_UIViewGlass/controlTintColor``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

A tint color for controls that use the glass.

## Overview

In the iOS 27 simulator, setting this color on the regular variant did not tint the whole surface in the way that ``_UIViewGlass/tintColor`` does.

## Default Value

`nil` on a newly initialized glass object in the iOS 27 simulator.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `controlTintColor` may be removed at any time.
