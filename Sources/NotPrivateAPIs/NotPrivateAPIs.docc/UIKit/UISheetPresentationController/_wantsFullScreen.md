# _wantsFullScreen

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

Requests a full-screen sheet presentation.

## Overview

Set `_wantsFullScreen` to `true` to request a full-screen sheet with a receding effect on the underlying view. Enable <doc:_allowsInteractiveDismissWhenFullScreen> to allow swipe dismissal while the sheet is full screen.

@Video(source: "_wantsFullScreen-Video.mp4", alt: "Vistar’s demonstration of full-screen sheet presentation and swipe dismissal")

> Tip: An Apple Music-style Now Playing transition can now be achieved using only public APIs. Apple Music uses [`ZoomNavigationTransition`](https://developer.apple.com/documentation/swiftui/zoomnavigationtransition) starting in iOS 26. Apply `.navigationTransition(.zoom(sourceID:in:))` to the presented view and `.matchedTransitionSource(id:in:)` to its source view, using the same identifier and namespace.

> Warning: `_wantsFullScreen` is a private API with unknown availability. Test it on each supported OS version before using it in production. Apple may change or remove it in a future release.

## Property

Set the Boolean property using key-value coding:

```swift
sheetPresentationController.setValue(true, forKey: "_wantsFullScreen")
```

## Example

Configure full-screen presentation and interactive dismissal before presenting the sheet:

```swift
import UIKit

@available(iOS 15.0, *)
final class ViewController: UIViewController {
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
            sheet.setValue(true, forKey: "_wantsFullScreen")
            sheet.setValue(true, forKey: "_allowsInteractiveDismissWhenFullScreen")
        }

        present(controller, animated: true)
    }
}
```

## Credits

- [vistar](https://x.com/vistar941/status/1920030828165263472?a=r6MBgp-6kyDYNAkPso4&s=46)
