# ``_UIViewGlass/init(variant:size:smoothness:)``

@Metadata {
    @TitleHeading("Initializer")
    @PageColor(red)
}

Creates a glass object with a variant, size, and smoothness.

- Parameter variant: The number of the glass variant. See the table of variants in ``_UIViewGlass``.
- Parameter size: A value for the size of the glass. The meaning of each value has not been verified.
- Parameter smoothness: A smoothness value. `1` is a good starting point.

## Overview

The Objective-C selector is `initWithVariant:size:smoothness:`. Use ``_UIViewGlass/init(variant:)`` if you only need to choose a variant.

The property values you pass for size and smoothness are available from ``_UIViewGlass/size`` and ``_UIViewGlass/smoothness``.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `init(variant:size:smoothness:)` may be removed at any time.
