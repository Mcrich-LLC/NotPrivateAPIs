# ``UITextView/setAttributedPlaceholder(_:)``

@Metadata {
    @TitleHeading("Instance Method")
    @PageColor(red)
}

Sets the text to display while the text view is empty.

- Parameter attributedPlaceholder: The placeholder text, or `nil` to remove it.

## Overview

Use this method to add a placeholder to a text view without placing a label over it. `UITextField` has a similar public [attributedPlaceholder](https://developer.apple.com/documentation/uikit/uitextfield/attributedplaceholder) property.

![A text view that hides its placeholder when text is entered](setAttributedPlaceholder-Video)

UIKit hides the placeholder when the text view contains text. The placeholder uses the font of the text view unless the attributed string includes its own font. Attributes such as a foreground color are also applied.

> Tip: For a single line of text, use a public [UITextField](https://developer.apple.com/documentation/uikit/uitextfield) instead.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `setAttributedPlaceholder(_:)` may be removed at any time.

## Example

Use `PlaceholderController` as your root view controller. The text view has no placeholder if the method is unavailable.

```swift
import UIKit

final class PlaceholderController: UIViewController {
    override func viewDidLoad() {
        super.viewDidLoad()
        view.backgroundColor = .systemBackground

        let textView = UITextView()
        textView.font = .preferredFont(forTextStyle: .body)
        textView.backgroundColor = .secondarySystemBackground
        textView.translatesAutoresizingMaskIntoConstraints = false

        let selector = NSSelectorFromString("setAttributedPlaceholder:")
        if textView.responds(to: selector) {
            textView.perform(selector, with: NSAttributedString(string: "Placeholder"))
        }

        view.addSubview(textView)
        NSLayoutConstraint.activate([
            textView.centerXAnchor.constraint(equalTo: view.centerXAnchor),
            textView.centerYAnchor.constraint(equalTo: view.centerYAnchor),
            textView.widthAnchor.constraint(equalToConstant: 200),
            textView.heightAnchor.constraint(equalToConstant: 200)
        ])
    }
}
```

## Credits

 - [Seb Vidal](https://x.com/SebJVidal)
