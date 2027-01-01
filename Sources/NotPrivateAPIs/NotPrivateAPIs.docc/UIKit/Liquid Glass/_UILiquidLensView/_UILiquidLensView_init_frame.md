# ``_UILiquidLensView/init(frame:)``

@Metadata {
    @TitleHeading("Initializer")
    @PageColor(red)
}

Creates a lens in its resting state.

- Parameter frame: A frame for the lens. Set the `frame` property instead, as described below.

## Overview

Set the `frame` property after you create the lens. In the iOS 27 simulator, the initializer ignores its parameter and the new lens has an empty frame.

The new lens is at rest. Call ``_UILiquidLensView/setLifted(_:animated:alongsideAnimations:completion:)`` to lift it.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `init(frame:)` may be removed at any time.
