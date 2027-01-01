# ``_UISheetAnimationController/noninteractiveCompletion``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

A block that runs when the sheet transition finishes.

## Overview

This property holds a single block. Use ``_UISheetAnimationController/addNoninteractiveCompletion(_:)`` where available to add several blocks without replacing one another.

## Default Value

`nil` on a newly initialized animation controller in the iOS 27 simulator.

> Warning: It is unknown when `noninteractiveCompletion` will change or be removed. Test it on each version you support before using it in production.
