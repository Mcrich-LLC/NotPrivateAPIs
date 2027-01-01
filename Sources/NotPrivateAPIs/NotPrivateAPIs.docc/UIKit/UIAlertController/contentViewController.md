# ``UIAlertController/contentViewController``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

A view controller displayed between the message and the actions.

## Overview

Set this property before presenting the alert to show your own content below the title and message. For example, display an image, a map, or a custom control that gives context for the actions.

![An alert with a custom view below its message](contentViewController-Image)

Give the view controller's view a height with a constraint or `preferredContentSize`. The alert sets the width.

## Default Value

`nil` on a new alert controller in the iOS 27 simulator.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `contentViewController` may be removed at any time.

## Example

Call `presentAlert(from:)` with a view controller that is on screen. The alert keeps its standard appearance if the setter is unavailable.

```swift
import UIKit

final class SymbolViewController: UIViewController {
    override func viewDidLoad() {
        super.viewDidLoad()
        let imageView = UIImageView(image: UIImage(systemName: "star.fill"))
        imageView.contentMode = .scaleAspectFit
        imageView.tintColor = .white
        imageView.backgroundColor = .systemTeal
        imageView.translatesAutoresizingMaskIntoConstraints = false
        view.addSubview(imageView)
        NSLayoutConstraint.activate([
            imageView.topAnchor.constraint(equalTo: view.topAnchor),
            imageView.leadingAnchor.constraint(equalTo: view.leadingAnchor),
            imageView.trailingAnchor.constraint(equalTo: view.trailingAnchor),
            imageView.bottomAnchor.constraint(equalTo: view.bottomAnchor),
            imageView.heightAnchor.constraint(equalToConstant: 100)
        ])
    }
}

@MainActor
func presentAlert(from presenter: UIViewController) {
    let alert = UIAlertController(title: "Title", message: "Message", preferredStyle: .alert)
    alert.addAction(UIAlertAction(title: "OK", style: .default))

    let selector = NSSelectorFromString("setContentViewController:")
    if alert.responds(to: selector) {
        alert.perform(selector, with: SymbolViewController())
    }
    presenter.present(alert, animated: true)
}
```

## Credits

 - [Seb Vidal](https://x.com/SebJVidal)
