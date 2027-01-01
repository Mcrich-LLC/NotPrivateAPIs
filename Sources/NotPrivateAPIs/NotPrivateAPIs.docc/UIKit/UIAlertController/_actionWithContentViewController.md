# ``UIAlertAction/_action(withContentViewController:style:handler:)``

@Metadata {
    @TitleHeading("Type Method")
    @PageColor(red)
}

Creates an alert action that displays a view controller.

- Parameter contentViewController: The view controller to display in the action.
- Parameter style: The style of the action.
- Parameter handler: A block to run when a person selects the action, or `nil`.
- Returns: A new alert action.

## Overview

Use this method to place a custom control or view among the actions of an alert. For example, the action below displays a star rating above the standard buttons.

![An alert with a star rating above its actions](_actionWithContentViewController-Image)

Give the view controller's view a height with a constraint, and add the action with `addAction(_:)`. The new action has no title. The Objective-C selector is `_actionWithContentViewController:style:handler:`.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `_action(withContentViewController:style:handler:)` may be removed at any time.

## Example

Replace `RatingViewController` with your own view controller.

```swift
import UIKit

extension UIAlertAction {
    static func action(contentViewController: UIViewController, style: Style, handler: Handler? = nil) -> UIAlertAction? {
        let selector = NSSelectorFromString("_actionWithContentViewController:style:handler:")
        guard responds(to: selector) else { return nil }
        let implementation = method(for: selector)
        let method = unsafeBitCast(implementation, to: ActionWithContentViewControllerStyleHandler.self)
        return method(UIAlertAction.self, selector, contentViewController, style, handler)
    }
    private typealias ActionWithContentViewControllerStyleHandler = @convention(c) (NSObject.Type, Selector, UIViewController, Style, Handler?) -> UIAlertAction
    typealias Handler = @convention(block) (UIAlertAction) -> Void
}

class ViewController: UIViewController {
    override func viewDidAppear(_ animated: Bool) {
        super.viewDidAppear(animated)
        let ratingViewController = RatingViewController()
        let ratingAction = UIAlertAction.action(contentViewController: ratingViewController, style: .default) { action in
            // Do something...
        }!
        let cancelAction = UIAlertAction(title: "Cancel", style: .cancel)
        let submitAction = UIAlertAction(title: "Submit", style: .default)
        let alertController = UIAlertController(title: "Title", message: "Message", preferredStyle: .alert)
        alertController.addAction(ratingAction)
        alertController.addAction(cancelAction)
        alertController.addAction(submitAction)
        present(alertController, animated: true)
    }
}
```

The example force unwraps the action to keep the code short. In production, unwrap it safely, because the method can return `nil` if Apple removes it.

## Credits

 - [Seb Vidal](https://x.com/SebJVidal)
