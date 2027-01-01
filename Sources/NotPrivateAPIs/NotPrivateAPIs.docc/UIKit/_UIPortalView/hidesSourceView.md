# ``_UIPortalView/hidesSourceView``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

Controls whether the source view is hidden while it is displayed through the portal.

## Overview

Keep this set to `false` when the original and its portal should both remain visible. Set to `true` when the portal should replace the visible source during an animation. This is separate from setting `isHidden` on the source view.

![The source is no longer visible but the portal continues to display its content](_UIPortalView-HidesSourceView.png)

## Default Value

`false` on a newly initialized portal in the iOS 27 simulator.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `hidesSourceView` may be removed at any time.
