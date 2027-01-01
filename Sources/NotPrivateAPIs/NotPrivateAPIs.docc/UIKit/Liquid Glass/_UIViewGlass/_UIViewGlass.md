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

Use `GlassVariantsController` as your root view controller. It displays each variant over a gradient, and it shows an empty view if the class or a selector is unavailable.

```swift
import UIKit

func makeGlass(variant: Int) -> NSObject? {
    let selector = NSSelectorFromString("initWithVariant:")
    guard let glassClass = NSClassFromString("_UIViewGlass") as? NSObject.Type,
          glassClass.instancesRespond(to: selector),
          let object = glassClass.perform(NSSelectorFromString("alloc"))?.takeUnretainedValue() as? NSObject else {
        return nil
    }
    typealias Initializer = @convention(c) (AnyObject, Selector, Int) -> Unmanaged<NSObject>?
    let initialize = unsafeBitCast(object.method(for: selector), to: Initializer.self)
    return initialize(object, selector, variant)?.takeRetainedValue()
}

@MainActor
func makeEffect(glass: NSObject) -> UIVisualEffect? {
    let selector = NSSelectorFromString("effectWithGlass:")
    let effectClass: AnyObject = UIGlassEffect.self
    guard effectClass.responds(to: selector) else { return nil }
    return effectClass.perform(selector, with: glass)?.takeUnretainedValue() as? UIVisualEffect
}

final class GlassVariantsController: UIViewController {
    private let gradient = CAGradientLayer()
    private var glassViews: [UIView] = []

    override func viewDidLoad() {
        super.viewDidLoad()
        gradient.colors = [UIColor.systemOrange.cgColor, UIColor.systemPurple.cgColor, UIColor.systemBlue.cgColor]
        view.layer.addSublayer(gradient)

        for variant in 0..<16 {
            guard let glass = makeGlass(variant: variant),
                  let effect = makeEffect(glass: glass) else { return }
            let effectView = UIVisualEffectView(effect: effect)
            effectView.cornerConfiguration = .corners(radius: 20)
            let label = UILabel(frame: effectView.bounds)
            label.autoresizingMask = [.flexibleWidth, .flexibleHeight]
            label.text = "\(variant)"
            label.textAlignment = .center
            effectView.contentView.addSubview(label)
            view.addSubview(effectView)
            glassViews.append(effectView)
        }
    }

    override func viewDidLayoutSubviews() {
        super.viewDidLayoutSubviews()
        gradient.frame = view.bounds
        let area = view.bounds.inset(by: view.safeAreaInsets).insetBy(dx: 16, dy: 16)
        let cell = CGSize(width: area.width / 4, height: min(area.height / 4, 120))
        for (index, glassView) in glassViews.enumerated() {
            glassView.frame = CGRect(
                x: area.minX + CGFloat(index % 4) * cell.width,
                y: area.minY + CGFloat(index / 4) * cell.height,
                width: cell.width,
                height: cell.height
            ).insetBy(dx: 6, dy: 6)
        }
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
- ``_UIViewGlass/_setFlexVariant(_:)``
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
- ``_UIViewGlass/_setEnabledWithoutSolarium(_:)``
