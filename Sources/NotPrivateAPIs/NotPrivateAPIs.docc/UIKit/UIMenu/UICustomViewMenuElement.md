# ``UICustomViewMenuElement``

@Metadata {
    @TitleHeading("Class")
    @PageColor(blue)
}

A menu element that displays a custom view.

## Overview

`UICustomViewMenuElement` places your own view in a menu beside standard actions. For example, a menu can start with a contact card that shows a photo and a name. ChatKit uses this kind of element in Messages.

![A menu with a contact card above its actions](UICustomViewMenuElement-Image)

Create the element with ``UICustomViewMenuElement/init(viewProvider:)`` and return a view that sets its height with constraints. Set ``UICustomViewMenuElement/primaryActionHandler`` to run code when a person selects the element. Add the element to the `children` of a `UIMenu`.

> Tip: If you only need a title, a subtitle, and an image, use a public [UIAction](https://developer.apple.com/documentation/uikit/uiaction).

> Warning: Availability is based on the earliest observed iOS declarations in runtime headers. Exact introduction dates and support on other operating systems may be unknown. Testing is required before production use, and `UICustomViewMenuElement` may be removed at any time.

The Swift declarations describe the private Objective-C API in Swift terms. UIKit does not expose these symbols through its public Swift module.

## Example

Use `ContactMenuController` as your root view controller. Tap the button to open the menu. The menu leaves out the contact card if the class or a selector is unavailable.

```swift
import UIKit

@MainActor
func makeCustomElement(
    viewProvider: @escaping @convention(block) (UIMenuElement) -> UIView,
    handler: @escaping @convention(block) (UIMenuElement) -> Void
) -> UIMenuElement? {
    let selector = NSSelectorFromString("elementWithViewProvider:")
    guard let elementClass: AnyObject = NSClassFromString("UICustomViewMenuElement"),
          elementClass.responds(to: selector) else { return nil }
    let block = unsafeBitCast(viewProvider, to: AnyObject.self)
    let element = elementClass.perform(selector, with: block)?.takeUnretainedValue() as? UIMenuElement

    let handlerSelector = NSSelectorFromString("setPrimaryActionHandler:")
    if let element, element.responds(to: handlerSelector) {
        element.perform(handlerSelector, with: unsafeBitCast(handler, to: AnyObject.self))
    }
    return element
}

final class ContactMenuController: UIViewController {
    override func viewDidLoad() {
        super.viewDidLoad()
        view.backgroundColor = .systemBackground

        let contact = makeCustomElement(viewProvider: { _ in
            ContactView()
        }, handler: { _ in
            print("Selected the contact")
        })
        let editPins = UIAction(title: "Edit Pins", image: UIImage(systemName: "pin")) { _ in }

        let button = UIButton(type: .system)
        button.setTitle("Show Menu", for: .normal)
        button.showsMenuAsPrimaryAction = true
        button.menu = UIMenu(children: [
            UIMenu(options: .displayInline, children: [contact].compactMap { $0 }),
            UIMenu(options: .displayInline, children: [editPins])
        ])
        button.translatesAutoresizingMaskIntoConstraints = false
        view.addSubview(button)
        NSLayoutConstraint.activate([
            button.centerXAnchor.constraint(equalTo: view.centerXAnchor),
            button.centerYAnchor.constraint(equalTo: view.centerYAnchor)
        ])
    }
}

final class ContactView: UIView {
    override init(frame: CGRect) {
        super.init(frame: frame)
        let imageView = UIImageView(image: UIImage(systemName: "person.crop.circle.fill"))
        imageView.tintColor = .systemTeal

        let titleLabel = UILabel()
        titleLabel.text = "Seb Vidal"
        titleLabel.font = .preferredFont(forTextStyle: .headline)
        let detailLabel = UILabel()
        detailLabel.text = "Name & Photo"
        detailLabel.textColor = .secondaryLabel
        detailLabel.font = .preferredFont(forTextStyle: .subheadline)

        let labels = UIStackView(arrangedSubviews: [titleLabel, detailLabel])
        labels.axis = .vertical
        for subview in [imageView, labels] {
            subview.translatesAutoresizingMaskIntoConstraints = false
            addSubview(subview)
        }
        NSLayoutConstraint.activate([
            imageView.topAnchor.constraint(equalTo: topAnchor, constant: 12),
            imageView.leadingAnchor.constraint(equalTo: leadingAnchor, constant: 12),
            imageView.bottomAnchor.constraint(equalTo: bottomAnchor, constant: -12),
            imageView.widthAnchor.constraint(equalToConstant: 50),
            imageView.heightAnchor.constraint(equalToConstant: 50),
            labels.leadingAnchor.constraint(equalTo: imageView.trailingAnchor, constant: 9),
            labels.trailingAnchor.constraint(lessThanOrEqualTo: trailingAnchor, constant: -12),
            labels.centerYAnchor.constraint(equalTo: centerYAnchor)
        ])
    }

    required init?(coder: NSCoder) {
        fatalError("init(coder:) has not been implemented")
    }
}
```

## Credits

 - [Seb Vidal](https://x.com/SebJVidal)

## Topics

### Creating an element

- ``UICustomViewMenuElement/init(viewProvider:)``

### Content and behavior

- ``UICustomViewMenuElement/viewProvider``
- ``UICustomViewMenuElement/contentView``
- ``UICustomViewMenuElement/primaryActionHandler``
