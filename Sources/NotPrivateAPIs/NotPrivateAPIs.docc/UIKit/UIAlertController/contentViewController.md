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

Replace `ContentViewController` with your own view controller. The alert keeps its standard appearance if the setter is unavailable.

```swift
import UIKit

extension UIAlertController {
    var contentViewController: UIViewController? {
        get {
            let key = "contentViewController"
            let selector = NSSelectorFromString(key)
            guard responds(to: selector) else { return nil }
            return value(forKey: key) as? UIViewController
        } set {
            let selector = NSSelectorFromString("setContentViewController:")
            guard responds(to: selector) else { return }
            perform(selector, with: newValue)
        }
    }
}

class ViewController: UIViewController {
    override func viewDidAppear(_ animated: Bool) {
        super.viewDidAppear(animated)
        let contentViewController = ContentViewController()
        let okAction = UIAlertAction(title: "OK", style: .default)
        let alertController = UIAlertController(title: "Title", message: "Message", preferredStyle: .alert)
        alertController.contentViewController = contentViewController
        alertController.addAction(okAction)
        present(alertController, animated: true)
    }
}
```

## Credits

 - [Seb Vidal](https://x.com/SebJVidal)
