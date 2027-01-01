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

Call `presentRatingAlert(from:)` with a view controller that is on screen. The alert leaves out the custom action if the method is unavailable.

```swift
import UIKit

extension UIAlertAction {
    static func action(contentViewController: UIViewController, style: Style, handler: Handler? = nil) -> UIAlertAction? {
        let selector = NSSelectorFromString("_actionWithContentViewController:style:handler:")
        guard responds(to: selector) else { return nil }
        let method = unsafeBitCast(method(for: selector), to: ActionWithContentViewController.self)
        return method(self, selector, contentViewController, style, handler)
    }

    typealias Handler = @convention(block) (UIAlertAction) -> Void
    private typealias ActionWithContentViewController =
        @convention(c) (AnyClass, Selector, UIViewController, Style, Handler?) -> UIAlertAction?
}

final class RatingViewController: UIViewController {
    override func viewDidLoad() {
        super.viewDidLoad()
        let stars = UIStackView(arrangedSubviews: (0..<5).map { _ in
            let star = UIImageView(image: UIImage(systemName: "star.fill"))
            star.contentMode = .scaleAspectFit
            star.tintColor = .systemYellow
            return star
        })
        stars.distribution = .fillEqually
        stars.translatesAutoresizingMaskIntoConstraints = false
        view.addSubview(stars)
        NSLayoutConstraint.activate([
            stars.centerXAnchor.constraint(equalTo: view.centerXAnchor),
            stars.centerYAnchor.constraint(equalTo: view.centerYAnchor),
            stars.widthAnchor.constraint(equalToConstant: 160),
            view.heightAnchor.constraint(equalToConstant: 50)
        ])
    }
}

@MainActor
func presentRatingAlert(from presenter: UIViewController) {
    let alert = UIAlertController(title: "Title", message: "Message", preferredStyle: .alert)
    if let rating = UIAlertAction.action(contentViewController: RatingViewController(), style: .default) {
        alert.addAction(rating)
    }
    alert.addAction(UIAlertAction(title: "Cancel", style: .cancel))
    alert.addAction(UIAlertAction(title: "Submit", style: .default))
    presenter.present(alert, animated: true)
}
```

## Credits

 - [Seb Vidal](https://x.com/SebJVidal)
