# ``_UINavigationBarPalette/_displaysWhenSearchActive``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

A flag for displaying the palette during a search.

## Overview

The name suggests that it keeps the palette visible while a search controller is active. The effect has not been verified. Set the property with ``_UINavigationBarPalette/_setDisplays(whenSearchActive:)``.

## Default Value

`false` on a newly initialized palette in the iOS 27 simulator.

> Warning: It is unknown when `_displaysWhenSearchActive` will change or be removed. Test it on each version you support before using it in production.
