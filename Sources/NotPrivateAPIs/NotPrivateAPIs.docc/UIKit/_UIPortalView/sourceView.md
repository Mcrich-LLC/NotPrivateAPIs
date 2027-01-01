# ``_UIPortalView/sourceView``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

The view whose rendered content is displayed in the portal.

## Overview

The portal mirrors the source view rather than creating another instance of it. Multiple portals may reference the same source. Keep the source in your own view hierarchy and retain it for as long as the portals need it. Set this property to the view you want to mirror.

## Default Value

`nil` on a newly initialized portal in the iOS 27 simulator.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `sourceView` may be removed at any time.
