# ``UISheetPresentationController``

@Metadata {
    @TitleHeading("Class")
    @PageColor(blue)
}

A presentation controller that manages the appearance and behavior of a sheet.

## Overview

[`UISheetPresentationController`](https://developer.apple.com/documentation/uikit/uisheetpresentationcontroller) lets you present your view controller as a sheet. Before you present your view controller, configure the sheet presentation controller in its [`sheetPresentationController`](https://developer.apple.com/documentation/uikit/uiviewcontroller/sheetpresentationcontroller) property with the behavior and appearance you want for your sheet.
```swift
// In a subclass of UIViewController, customize and present the sheet.
func showMyViewControllerInACustomizedSheet() {
    let viewControllerToPresent = MyViewController()
    if let sheet = viewControllerToPresent.sheetPresentationController {
        sheet.detents = [.medium(), .large()]
        sheet.largestUndimmedDetentIdentifier = .medium
        sheet.prefersScrollingExpandsWhenScrolledToEdge = false
        sheet.prefersEdgeAttachedInCompactHeight = true
        sheet.widthFollowsPreferredContentSizeWhenEdgeAttached = true
    }
    present(viewControllerToPresent, animated: true, completion: nil)
}
```
Sheet presentation controllers specify a sheet’s size based on a _detent_, a height where a sheet naturally rests. Detents allow a sheet to resize from one edge of its fully expanded frame while the other three edges remain fixed. You specify the detents that a sheet supports using [`detents`](https://developer.apple.com/documentation/uikit/uisheetpresentationcontroller/detents), and monitor its most recently selected detent using [`selectedDetentIdentifier`](https://developer.apple.com/documentation/uikit/uisheetpresentationcontroller/selecteddetentidentifier).

UIKit also has private options for the size and background of a sheet. Set ``UISheetPresentationController/_wantsFullScreen`` to fill the screen and ``UISheetPresentationController/_allowsInteractiveDismissWhenFullScreen`` to keep swipe dismissal. Set ``UISheetPresentationController/_largeBackground`` and ``UISheetPresentationController/_nonLargeBackground`` to use a different background for each detent size.

![A full-screen sheet presented and dismissed with a swipe](_wantsFullScreen-Video.gif)

> Tip: The public [ZoomNavigationTransition](https://developer.apple.com/documentation/swiftui/zoomnavigationtransition) creates an Apple Music-style Now Playing transition. Apply `.navigationTransition(.zoom(sourceID:in:))` to the presented view and `.matchedTransitionSource(id:in:)` to its source view, using the same identifier and namespace.

> Warning: It is unknown when the private members will change or be removed. Test them on each version you support before using them in production. The minimum versions come from the earliest runtime headers checked, so the members may also exist in earlier versions or on other platforms.

The Swift declarations describe the private Objective-C API in Swift terms. UIKit does not expose these symbols through its public Swift module.

Full Documentation [Here](https://developer.apple.com/documentation/uikit/uisheetpresentationcontroller)

## Example

Use `FullScreenSheetController` as your root view controller. It configures the sheet before presenting it, and the sheet keeps its standard size if a setter is unavailable.

```swift
import UIKit

final class FullScreenSheetController: UIViewController {
    override func viewDidLoad() {
        super.viewDidLoad()
        view.backgroundColor = .systemBackground

        let button = UIButton(type: .system)
        button.setTitle("Show Full-Screen Sheet", for: .normal)
        button.addTarget(self, action: #selector(showSheet), for: .touchUpInside)
        button.translatesAutoresizingMaskIntoConstraints = false
        view.addSubview(button)
        NSLayoutConstraint.activate([
            button.centerXAnchor.constraint(equalTo: view.centerXAnchor),
            button.centerYAnchor.constraint(equalTo: view.centerYAnchor)
        ])
    }

    @objc private func showSheet() {
        let controller = UIViewController()
        controller.view.backgroundColor = .systemPink
        controller.modalPresentationStyle = .pageSheet

        if let sheet = controller.sheetPresentationController {
            setFlag("_setWantsFullScreen:", to: true, on: sheet)
            setFlag("_setAllowsInteractiveDismissWhenFullScreen:", to: true, on: sheet)
        }
        present(controller, animated: true)
    }

    private func setFlag(_ name: String, to value: Bool, on sheet: UISheetPresentationController) {
        let selector = NSSelectorFromString(name)
        guard sheet.responds(to: selector) else { return }
        typealias Setter = @convention(c) (AnyObject, Selector, Bool) -> Void
        unsafeBitCast(sheet.method(for: selector), to: Setter.self)(sheet, selector, value)
    }
}
```

## Credits

 - [Seb Vidal](https://x.com/SebJVidal)
 - [ビスター(Vistar)](https://x.com/vistar941)

## Topics

### Sizing a sheet

- ``UISheetPresentationController/Detent``

### Full-screen presentation

- ``UISheetPresentationController/_wantsFullScreen``
- ``UISheetPresentationController/_setWantsFullScreen(_:)``
- ``UISheetPresentationController/_allowsInteractiveDismissWhenFullScreen``
- ``UISheetPresentationController/_setAllowsInteractiveDismiss(whenFullScreen:)``

### Background

- ``UISheetPresentationController/_largeBackground``
- ``UISheetPresentationController/_setLargeBackground(_:)``
- ``UISheetPresentationController/_nonLargeBackground``
- ``UISheetPresentationController/_setNonLargeBackground(_:)``
- ``_UIViewMaterial``
