# ``_UIPortalView/_prefersClientLayer``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

A flag associated with the portal’s choice of client layer.

## Overview

The exact layer selection behavior has not been verified. Set the property with ``_UIPortalView/_setPrefersClientLayer(_:)``.

## Default Value

`false` on a newly initialized portal in the iOS 27 simulator.

> Warning: It is unknown when `_prefersClientLayer` will change or be removed. Test it on each version you support before using it in production.
