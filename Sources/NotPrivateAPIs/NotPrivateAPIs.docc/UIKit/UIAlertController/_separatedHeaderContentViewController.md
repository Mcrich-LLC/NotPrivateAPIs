# ``UIAlertController/_separatedHeaderContentViewController``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

A view controller displayed above the alert as a separate header.

## Overview

Set this property before presenting the alert to show your own content above the title in a separate rounded shape. Use ``UIAlertController/_headerContentViewController`` for a header that is part of the alert's background.

![An alert with a separate custom header](_separatedHeaderContentViewController-Image)

Give the view controller's view a height with a constraint or `preferredContentSize`. The alert sets the width. The Objective-C setter is `_setSeparatedHeaderContentViewController:`.

## Default Value

`nil` on a new alert controller in the iOS 27 simulator.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `_separatedHeaderContentViewController` may be removed at any time.

## Example

Call `presentAlert(from:)` with a view controller that is on screen. The alert keeps its standard appearance if the setter is unavailable.

```swift
import UIKit

final class SymbolViewController: UIViewController {
    override func viewDidLoad() {
        super.viewDidLoad()
        let imageView = UIImageView(image: UIImage(systemName: "sun.max.fill"))
        imageView.contentMode = .scaleAspectFit
        imageView.tintColor = .white
        imageView.backgroundColor = .systemOrange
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

    let selector = NSSelectorFromString("_setSeparatedHeaderContentViewController:")
    if alert.responds(to: selector) {
        alert.perform(selector, with: SymbolViewController())
    }
    presenter.present(alert, animated: true)
}
```

## Credits

 - [Seb Vidal](https://x.com/SebJVidal)
