# ``_UIViewGlass/excludingForeground``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

A flag for leaving out the foreground of the glass.

## Overview

The name suggests that it removes the foreground layer. The exact effect has not been verified.

## Default Value

`false` on a newly initialized glass object in the iOS 27 simulator.

> Warning: It is unknown when `excludingForeground` will change or be removed. Test it on each version you support before using it in production.
