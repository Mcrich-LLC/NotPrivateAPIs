# ``UINavigationItem/_bottomPalette``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

A palette displayed below the navigation bar.

## Overview

Assign a ``_UINavigationBarPalette`` to show its content view while the navigation bar displays this item. Set the property to `nil` to remove the palette.

Set the property with ``UINavigationItem/_setBottomPalette(_:)``. See ``_UINavigationBarPalette`` for an example.

## Default Value

`nil` on a newly initialized navigation item in the iOS 27 simulator.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `_bottomPalette` may be removed at any time.
