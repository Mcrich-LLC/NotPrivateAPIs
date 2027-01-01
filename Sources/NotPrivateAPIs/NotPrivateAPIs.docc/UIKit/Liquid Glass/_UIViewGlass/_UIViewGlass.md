# ``_UIViewGlass``

@Metadata {
    @TitleHeading("Class")
    @PageColor(blue)
}

Describes the appearance of Liquid Glass in UIKit.

## Overview

`_UIViewGlass` selects a Liquid Glass variant and its tint, smoothness, and other options. The public `UIGlassEffect` class uses a `_UIViewGlass` object, and you can supply your own to reach the variants that UIKit uses for system interfaces such as the Dock and Control Center.

Create a glass object with ``_UIViewGlass/init(variant:)``, then create an effect with ``UIGlassEffect/init(glass:)`` and display it in a `UIVisualEffectView`. You can also assign the glass object to ``UISheetPresentationController/_largeBackground`` or ``UISheetPresentationController/_nonLargeBackground``.

![Glass views that compare the first nine variants](_UIViewGlass-variants.png)

The iOS 27 simulator gives these names to the variants. Numbers above 15 use the regular variant.

| Number | Variant | Number | Variant |
| --- | --- | --- | --- |
| 0 | Regular | 8 | Control Center |
| 1 | Clear | 9 | Sidebar |
| 2 | Dock | 10 | Abutted sidebar |
| 3 | App icons | 11 | Inspector |
| 4 | Widgets | 12 | Monogram |
| 5 | Text | 13 | Loupe |
| 6 | AVPlayer | 14 | Control |
| 7 | FaceTime | 15 | Slider |

For an app that compares the variants, see [GlassVariants](https://github.com/Mcrich23/GlassVariants). For an interface to change the variants and properties on iOS, see [MiscellaneousUIKit](https://github.com/pookjw/MiscellaneousWWDC25/tree/main/MiscellaneousUIKit). The variants look different on macOS, as shown in [this macOS project](https://github.com/JulianWindeck/liquid-glass/tree/main).

> Tip: If you only need regular or clear glass, use the public [init(style:)](https://developer.apple.com/documentation/uikit/uiglasseffect/init%28style:%29) initializer of `UIGlassEffect`.

> Warning: It is unknown when `_UIViewGlass` will change or be removed. Test it on each version you support before using it in production. The minimum version comes from the earliest runtime header checked, so this API may also exist in earlier versions or on other platforms.

The Swift declarations describe the private Objective-C API in Swift terms. UIKit does not expose these symbols through its public Swift module.

## Example

Use this function to create a glass object. To display it, pass the object to ``UIGlassEffect/init(glass:)`` and set the effect on a `UIVisualEffectView`.

The function assumes that the class exists. Check for it first in production, because the app crashes if Apple removes it.

```swift
public func _UIViewGlass(variant: Int) -> NSObject? {
    let glassClass = objc_lookUpClass("_UIViewGlass")! as AnyObject
    let glass = glassClass._alloc()._init(variant: variant)
    return glass as? NSObject
}

/// Registers Objective-C methods Swift needs.
fileprivate final class PrivateSelectors: NSObject {

    @objc(alloc)
    func _alloc() -> AnyObject {
        fatalError("Do not call")
    }

    @objc(initWithVariant:)
    func _init(variant: Int) -> AnyObject {
        fatalError("Do not call")
    }
}
```

## Credits

 - [Morris Richman](https://x.com/morrisinlife)
 - [Seb Vidal](https://x.com/SebJVidal)
 - [집돌이](https://x.com/_silgen_name)
 - [Julian Windeck](https://x.com/julianwindeck)

## Topics

### Creating glass

- ``_UIViewGlass/init()``
- ``_UIViewGlass/init(variant:)``
- ``_UIViewGlass/init(variant:size:)``
- ``_UIViewGlass/init(variant:smoothness:)``
- ``_UIViewGlass/init(variant:state:)``
- ``_UIViewGlass/init(variant:size:smoothness:)``
- ``_UIViewGlass/init(variant:size:state:)``
- ``_UIViewGlass/init(variant:smoothness:state:)``
- ``_UIViewGlass/init(variant:size:smoothness:state:)``
- ``_UIViewGlass/init(variant:size:smoothness:subdued:)``

### Variant

- ``_UIViewGlass/variant``
- ``_UIViewGlass/subvariant``
- ``_UIViewGlass/size``
- ``_UIViewGlass/smoothness``

### Color

- ``_UIViewGlass/tintColor``
- ``_UIViewGlass/controlTintColor``
- ``_UIViewGlass/boostWhitePoint``

### Behavior

- ``_UIViewGlass/flexible``
- ``_UIViewGlass/_flexVariant``
- ``_UIViewGlass/highlightsDisplayAngle``
- ``_UIViewGlass/contentLensing``
- ``_UIViewGlass/intelligence``

### Leaving out parts of the glass

- ``_UIViewGlass/excludingPlatter``
- ``_UIViewGlass/excludingForeground``
- ``_UIViewGlass/excludingShadow``
- ``_UIViewGlass/excludingControlLensing``
- ``_UIViewGlass/excludingControlDisplacement``

### Grouping and identification

- ``_UIViewGlass/allowsGrouping``
- ``_UIViewGlass/backdropGroupName``
- ``_UIViewGlass/identifier``
- ``_UIViewGlass/debugIdentifier``
- ``_UIViewGlass/_enabledWithoutSolarium``
