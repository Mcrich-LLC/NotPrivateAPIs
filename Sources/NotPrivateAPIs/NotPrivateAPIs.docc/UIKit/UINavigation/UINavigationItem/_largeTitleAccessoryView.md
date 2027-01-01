# ``UINavigationItem/_largeTitleAccessoryView``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

A view displayed beside the large title.

## Overview

Use this property to place a control, such as a profile button, in line with the large title. Health, Music, and Podcasts show a profile button in the same place.

![A profile button beside a large title](_largeTitleAccessoryView-Video)

Set the size of the view's frame before you assign it. A view with an intrinsic content size, such as a button with an image, uses that size instead.

The accessory appears at the trailing edge and moves with the large title as the content scrolls. To choose another position, use ``UINavigationItem/_setLargeTitleAccessoryView(_:alignToBaseline:horizontalAlignment:)``.

Set the property with ``UINavigationItem/_setLargeTitleAccessoryView(_:)``. In the iOS 27 simulator, this method also turns on ``UINavigationItem/_alignLargeTitleAccessoryViewToBaseline``.

> Tip: To show a view below the large title through public APIs, use [largeSubtitleView](https://developer.apple.com/documentation/uikit/uinavigationitem/largesubtitleview).

## Default Value

`nil` on a newly initialized navigation item in the iOS 27 simulator.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `_largeTitleAccessoryView` may be removed at any time.

## Example

The navigation item keeps its standard appearance if the setter is unavailable:

```swift
import UIKit

final class ProfileController: UITableViewController {
    override func viewDidLoad() {
        super.viewDidLoad()
        title = "Summary"
        navigationItem.largeTitleDisplayMode = .always

        let button = UIButton(type: .system)
        let configuration = UIImage.SymbolConfiguration(pointSize: 28)
        button.setImage(UIImage(systemName: "person.crop.circle.fill", withConfiguration: configuration), for: .normal)
        button.accessibilityLabel = "Profile"
        button.sizeToFit()

        let selector = NSSelectorFromString("_setLargeTitleAccessoryView:")
        if navigationItem.responds(to: selector) {
            navigationItem.perform(selector, with: button)
        }
    }
}

@MainActor
func makeNavigationController() -> UINavigationController {
    let controller = UINavigationController(rootViewController: ProfileController())
    controller.navigationBar.prefersLargeTitles = true
    return controller
}
```

## Credits

 - [Seb Vidal](https://x.com/SebJVidal)
