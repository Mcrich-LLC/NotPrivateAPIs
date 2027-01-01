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

Replace `SeparatedHeaderContentViewController` with your own view controller. The alert keeps its standard appearance if the setter is unavailable.

```swift
import UIKit

extension UIAlertController {
    var separatedHeaderContentViewController: UIViewController? {
        get {
            let key = "_separatedHeaderContentViewController"
            let selector = NSSelectorFromString(key)
            guard responds(to: selector) else { return nil }
            return value(forKey: key) as? UIViewController
        } set {
            let selector = NSSelectorFromString("_setSeparatedHeaderContentViewController:")
            guard responds(to: selector) else { return }
            perform(selector, with: newValue)
        }
    }
}

class ViewController: UIViewController {
    override func viewDidAppear(_ animated: Bool) {
        super.viewDidAppear(animated)
        let separatedHeaderContentViewController = SeparatedHeaderContentViewController()
        let okAction = UIAlertAction(title: "OK", style: .default)
        let alertController = UIAlertController(title: "Title", message: "Message", preferredStyle: .alert)
        alertController.separatedHeaderContentViewController = separatedHeaderContentViewController
        alertController.addAction(okAction)
        present(alertController, animated: true)
    }
}
```

## Credits

 - [Seb Vidal](https://x.com/SebJVidal)
