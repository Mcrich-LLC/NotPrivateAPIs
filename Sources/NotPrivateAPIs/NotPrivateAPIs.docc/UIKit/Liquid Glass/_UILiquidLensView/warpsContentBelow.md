# warpsContentBelow

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

Controls whether the Liquid Glass lens distorts the content beneath it.

## Overview

Set `warpsContentBelow` to `true` on a <doc:_UILiquidLensView> to apply a displacement effect to content underneath the lifted lens. When set to `false`, the lens still displays Liquid Glass, but content beneath it is not warped by the lens in the same way.

@TabNavigator {
    @Tab("False") {
        ![A lifted lens with straight stripes beneath it](_UILiquidLensView-warp-false.png)
    }

    @Tab("True") {
        ![A lifted lens with curved stripes beneath it](_UILiquidLensView-warp-true.png)
    }
}

The property defaults to `false` on a newly initialized lens. UIKit sets it to `true` for the selected item in a [native tab bar](https://x.com/SebJVidal/status/2136224621791678487).

> Tip: A standard [UITabBarController](https://developer.apple.com/documentation/uikit/uitabbarcontroller) provides the native selection effect without accessing this private API.

> Warning: This property appears to have been added in iOS 26.0 alongside Liquid Glass and is present in the [iOS 26 runtime headers](https://github.com/qingralf/iOS26-Runtime-Headers/blob/cbf1d4c4122f3c6807eba36693581882640e5c6c/PrivateFrameworks/UIKitCore.framework/_UILiquidLensView.h). It is unknown exactly which operating systems and versions support it. Testing is required before production use, and `warpsContentBelow` may be removed at any time.

## Example

Use `LensTabBarController` as your root view controller. Tap the button to toggle warping, then press and drag across the tab bar to see the effect on the lifted lens.

```swift
import UIKit

final class LensTabBarController: UITabBarController {
    private var warpsContent = true

    override func viewDidLoad() {
        super.viewDidLoad()
        viewControllers = ["Home", "Favorites", "Settings"].enumerated().map { index, title in
            let controller = UIViewController()
            controller.view.backgroundColor = .systemBackground
            let icons = ["house", "star", "gearshape"]
            controller.tabBarItem = UITabBarItem(title: title, image: UIImage(systemName: icons[index]), tag: index)

            let button = UIButton(type: .system)
            button.setTitle("Toggle lens warping", for: .normal)
            button.translatesAutoresizingMaskIntoConstraints = false
            button.addAction(UIAction { [weak self] _ in
                guard let self else { return }
                self.warpsContent.toggle()
                self.setWarping(self.warpsContent)
            }, for: .touchUpInside)
            controller.view.addSubview(button)
            NSLayoutConstraint.activate([
                button.centerXAnchor.constraint(equalTo: controller.view.centerXAnchor),
                button.centerYAnchor.constraint(equalTo: controller.view.centerYAnchor)
            ])
            return controller
        }
    }

    private func descendants(of view: UIView) -> [UIView] {
        [view] + view.subviews.flatMap { descendants(of: $0) }
    }

    func setWarping(_ enabled: Bool) {
        guard let lensClass = NSClassFromString("_UILiquidLensView") else { return }
        let setter = NSSelectorFromString("setWarpsContentBelow:")
        for lens in descendants(of: tabBar) where lens.isKind(of: lensClass) && lens.responds(to: setter) {
            lens.setValue(enabled, forKey: "warpsContentBelow")
        }
    }
}
```

## Credits

 - [Seb Vidal](https://x.com/SebJVidal)
