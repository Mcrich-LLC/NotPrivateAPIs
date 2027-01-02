# ``_UINavigationBarPalette/owningNavigationItem``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

The navigation item that displays the palette.

## Overview

UIKit sets this property when you assign the palette to ``UINavigationItem/_bottomPalette`` and clears it when you remove the palette.

## Default Value

`nil` on a newly initialized palette in the iOS 27 simulator.

> Warning: It is unknown when `owningNavigationItem` will change or be removed. Test it on each version you support before using it in production.
