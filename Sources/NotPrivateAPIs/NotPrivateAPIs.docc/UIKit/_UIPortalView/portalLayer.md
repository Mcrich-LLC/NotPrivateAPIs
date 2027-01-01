# ``_UIPortalView/portalLayer``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

The Core Animation layer backing the portal.

## Overview

This read-only property returns the portal’s private `CAPortalLayer`. The layer is responsible for referencing the rendered source. Its type is not exposed by the public QuartzCore SDK. A newly initialized portal returns a `CAPortalLayer` instance even before assigning a source.

> Warning: It is unknown when `portalLayer` will change or be removed. Test it on each version you support before using it in production.
