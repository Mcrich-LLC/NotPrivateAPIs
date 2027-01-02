# ``_UIPortalView/_geometryFrozen``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

A flag for freezing portal geometry.

## Overview

Read the property with ``_UIPortalView/_isGeometryFrozen()`` and set it with ``_UIPortalView/_setGeometryFrozen(_:)``. The precise effect and when UIKit changes the flag have not been verified.

## Default Value

`false` on a newly initialized portal in the iOS 27 simulator.

> Warning: It is unknown when `_geometryFrozen` will change or be removed. Test it on each version you support before using it in production.
