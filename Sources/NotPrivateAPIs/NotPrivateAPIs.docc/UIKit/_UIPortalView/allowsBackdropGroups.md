# ``_UIPortalView/allowsBackdropGroups``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

A flag associated with backdrop group rendering through the portal.

## Overview

The property is declared on the portal alongside its layer-matching flags. Its precise effect on grouped blur and vibrancy views has not been verified.

## Default Value

`false` on a newly initialized portal in the iOS 27 simulator.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `allowsBackdropGroups` may be removed at any time.
