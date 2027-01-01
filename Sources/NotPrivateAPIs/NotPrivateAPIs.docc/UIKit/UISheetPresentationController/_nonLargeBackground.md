# ``UISheetPresentationController/_nonLargeBackground``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

The background of the sheet at non-large detents.

## Overview

Assign a `UIColor`, a `UIVisualEffect`, or a ``_UIViewGlass`` to replace the sheet's background while it rests at a smaller detent, such as medium. These types conform to the private ``_UIViewMaterial`` protocol. Use ``UISheetPresentationController/_largeBackground`` for the other detents.

The presented view draws on top of this background, so use a clear or translucent view background to keep it visible. The Objective-C setter is `_setNonLargeBackground:`.

> Tip: To use one visual effect for every detent, set the public [backgroundEffect](https://developer.apple.com/documentation/uikit/uisheetpresentationcontroller/backgroundeffect) property on iOS 26.1 and later.

## Default Value

`nil` on a sheet presentation controller in the iOS 27 simulator.

> Warning: It is unknown when `_nonLargeBackground` will change or be removed. Test it on each version you support before using it in production.

## Example

Configure the sheet before presenting it. This example creates the glass with the function on the ``_UIViewGlass`` page.

```swift
// Example: Setting a glass background for non-large detents
let glassView = _UIViewGlass(variant: 4)
sheetPresentationController.perform(NSSelectorFromString("_setNonLargeBackground:"), with: glassView)
```

## Credits

 - [Seb Vidal](https://x.com/SebJVidal)
