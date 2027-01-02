# ``_UIPortalView/hidesSourceLayerInOtherPortals``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

A flag associated with hiding the source layer in other portals.

## Overview

This is distinct from ``_UIPortalView/hidesSourceView``, which controls the source view itself. The behavior of multiple portals sharing a source when this flag is enabled has not been verified.

## Default Value

`false` on a newly initialized portal in the iOS 27 simulator.

> Warning: It is unknown when `hidesSourceLayerInOtherPortals` will change or be removed. Test it on each version you support before using it in production.
