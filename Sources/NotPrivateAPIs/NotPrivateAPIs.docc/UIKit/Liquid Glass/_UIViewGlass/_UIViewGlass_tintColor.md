# ``_UIViewGlass/tintColor``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

The color used to tint the glass.

## Overview

Assign a color to tint the whole glass surface. Use `nil` for untinted glass.

> Tip: To tint a public glass effect, set [tintColor](https://developer.apple.com/documentation/uikit/uiglasseffect/tintcolor) on `UIGlassEffect`.

## Default Value

`nil` on a newly initialized glass object in the iOS 27 simulator.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `tintColor` may be removed at any time.
