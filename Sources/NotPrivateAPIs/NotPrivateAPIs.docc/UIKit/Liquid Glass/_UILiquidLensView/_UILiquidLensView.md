# ``_UILiquidLensView``

@Metadata {
    @TitleHeading("Class")
    @PageColor(blue)
}

Displays a Liquid Glass lens that lifts off the content beneath it.

## Overview

`_UILiquidLensView` moves between a resting state with a plain background and a lifted state with clear Liquid Glass. UIKit uses the lens to highlight the selected item in a tab bar.

Set ``_UILiquidLensView/restingBackgroundColor`` to choose how the lens looks at rest. Call ``_UILiquidLensView/setLifted(_:animated:alongsideAnimations:completion:)`` to lift it, and set ``_UILiquidLensView/warpsContentBelow`` to distort the content underneath.

![A lifted lens that bends the stripes beneath it](_UILiquidLensView-warp-true.png)

> Tip: A standard [UITabBarController](https://developer.apple.com/documentation/uikit/uitabbarcontroller) provides the selection effect without accessing this private API.

> Warning: It is unknown when `_UILiquidLensView` will change or be removed. Test it on each version you support before using it in production. The minimum version comes from the earliest runtime header checked, so this API may also exist in earlier versions or on other platforms.

The Swift declarations describe the private Objective-C API in Swift terms. UIKit does not expose these symbols through its public Swift module.

## Example

Use `LensController` as your root view controller. Press and hold the lens to lift it, drag to move it, and release it to return it to rest.

```swift
import UIKit

final class LensController: UIViewController {
    private var lens: UIView?

    override func viewDidLoad() {
        super.viewDidLoad()
        view.backgroundColor = .systemBackground
        for index in 0..<20 {
            let stripe = UIView(frame: CGRect(x: 0, y: 120 + index * 30, width: 1000, height: 15))
            stripe.backgroundColor = .systemIndigo
            view.addSubview(stripe)
        }

        guard let lensClass = NSClassFromString("_UILiquidLensView") as? UIView.Type else { return }
        let lens = lensClass.init(frame: .zero)
        lens.frame = CGRect(x: 120, y: 300, width: 160, height: 80)
        if lens.responds(to: NSSelectorFromString("setRestingBackgroundColor:")) {
            lens.setValue(UIColor.systemYellow, forKey: "restingBackgroundColor")
        }
        if lens.responds(to: NSSelectorFromString("setWarpsContentBelow:")) {
            lens.setValue(true, forKey: "warpsContentBelow")
        }
        view.addSubview(lens)
        self.lens = lens

        let press = UILongPressGestureRecognizer(target: self, action: #selector(handlePress))
        press.minimumPressDuration = 0.1
        lens.addGestureRecognizer(press)
    }

    @objc private func handlePress(_ gesture: UILongPressGestureRecognizer) {
        switch gesture.state {
        case .began:
            setLifted(true)
        case .changed:
            lens?.center = gesture.location(in: view)
        case .ended, .cancelled, .failed:
            setLifted(false)
        default:
            break
        }
    }

    func setLifted(_ lifted: Bool) {
        let selector = NSSelectorFromString("setLifted:animated:alongsideAnimations:completion:")
        guard let lens, lens.responds(to: selector) else { return }
        typealias Block = @convention(block) () -> Void
        typealias SetLifted = @convention(c) (AnyObject, Selector, Bool, Bool, Block?, Block?) -> Void
        unsafeBitCast(lens.method(for: selector), to: SetLifted.self)(lens, selector, lifted, true, nil, nil)
    }
}
```

## Credits

 - [Seb Vidal](https://x.com/SebJVidal)

## Topics

### Creating a lens

- ``_UILiquidLensView/init(frame:)``
- ``_UILiquidLensView/init(restingBackground:)``

### Lifting the lens

- ``_UILiquidLensView/setLifted(_:animated:alongsideAnimations:completion:)``
- ``_UILiquidLensView/lifted``
- ``_UILiquidLensView/warpsContentBelow``
- ``_UILiquidLensView/liftedContentView``
- ``_UILiquidLensView/liftedContainerView``
- ``_UILiquidLensView/liftedContentMode``
- ``_UILiquidLensView/overridePunchoutView``

### Resting appearance

- ``_UILiquidLensView/restingBackground``
- ``_UILiquidLensView/hasCustomRestingBackground``
- ``_UILiquidLensView/restingBackgroundColor``
- ``_UILiquidLensView/restingBorderColor``
- ``_UILiquidLensView/style``
