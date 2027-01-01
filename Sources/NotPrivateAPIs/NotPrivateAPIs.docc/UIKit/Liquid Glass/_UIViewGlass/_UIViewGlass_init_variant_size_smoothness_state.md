# ``_UIViewGlass/init(variant:size:smoothness:state:)``

@Metadata {
    @TitleHeading("Initializer")
    @PageColor(red)
}

Creates a glass object with a variant, size, smoothness, and state.

- Parameter variant: The number of the glass variant. See the table of variants in ``_UIViewGlass``.
- Parameter size: A value for the size of the glass. The meaning of each value has not been verified.
- Parameter smoothness: A smoothness value. `1` is a good starting point.
- Parameter state: A value for the state of the glass. The meaning of each value has not been verified.

## Overview

The Objective-C selector is `initWithVariant:size:smoothness:state:`. Use ``_UIViewGlass/init(variant:)`` if you only need to choose a variant.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `init(variant:size:smoothness:state:)` may be removed at any time.
