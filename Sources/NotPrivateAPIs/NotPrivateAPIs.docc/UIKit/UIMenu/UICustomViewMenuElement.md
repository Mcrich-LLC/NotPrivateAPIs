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

> Warning: It is unknown when `UICustomViewMenuElement` will change or be removed. Test it on each version you support before using it in production. The minimum version comes from the earliest runtime header checked, so this API may also exist in earlier versions or on other platforms.

The Swift declarations describe the private Objective-C API in Swift terms. UIKit does not expose these symbols through its public Swift module.

## Example

Use `ViewController` as the root of a navigation controller, and add an image named `avatar` to your asset catalog. Tap the Edit button to open the menu.

```swift
import UIKit

class ViewController: UIViewController {
    override func viewDidLoad() {
        super.viewDidLoad()
        
        let UICustomViewMenuElement = NSClassFromString("UICustomViewMenuElement") as! NSObject.Type
        let elementWithViewProviderSelector = NSSelectorFromString("elementWithViewProvider:")
        let elementWithViewProviderBlock: @convention(block) (UIMenuElement) -> UIView = { _ in return CustomContentView() }
        let customViewMenuElement = UICustomViewMenuElement
            .perform(elementWithViewProviderSelector, with: elementWithViewProviderBlock)
            .takeUnretainedValue() as! UIMenuElement
        
        let primaryActionHandlerSelector = NSSelectorFromString("setPrimaryActionHandler:")
        let primaryActionHandlerBlock: @convention(block) (UIMenuElement) -> Void = { _ in print("Hello, World!") }
        customViewMenuElement.perform(primaryActionHandlerSelector, with: primaryActionHandlerBlock)
        
        let editBarButtonItem = UIBarButtonItem(systemItem: .edit)
        editBarButtonItem.menu = buildMenu(with: customViewMenuElement)
        
        navigationItem.leftBarButtonItem = editBarButtonItem
    }
    
    func buildMenu(with customViewMenuElement: UIMenuElement) -> UIMenu {
        let selectMessagesElement = UIAction(title: "Select Messages", image: UIImage(systemName: "checkmark.circle")) { _ in }
        let recentlyDeletedElement = UIAction(title: "Show Recently Deleted", image: UIImage(systemName: "trash")) { _ in }
        let editPinsElement = UIAction(title: "Edit Pins", image: UIImage(systemName: "pin")) { _ in }
        
        let menu = UIMenu(children: [
            UIMenu(options: .displayInline, children: [customViewMenuElement]),
            UIMenu(options: .displayInline, children: [selectMessagesElement, editPinsElement]),
            UIMenu(options: .displayInline, children: [recentlyDeletedElement])
        ])
        
        return menu
    }
}

class CustomContentView: UICollectionReusableView {
    override init(frame: CGRect) {
        super.init(frame: frame)
        
        let imageView = UIImageView()
        imageView.image = .avatar
        imageView.clipsToBounds = true
        imageView.layer.cornerRadius = 25
        imageView.layer.cornerCurve = .circular
        imageView.backgroundColor = .systemTeal
        imageView.translatesAutoresizingMaskIntoConstraints = false
        
        addSubview(imageView)
        
        NSLayoutConstraint.activate([
            imageView.topAnchor.constraint(equalTo: topAnchor, constant: 12),
            imageView.leadingAnchor.constraint(equalTo: leadingAnchor, constant: 12),
            imageView.bottomAnchor.constraint(equalTo: bottomAnchor, constant: -12),
            imageView.widthAnchor.constraint(equalToConstant: 50),
            imageView.heightAnchor.constraint(equalToConstant: 50)
        ])
        
        let stackView = UIStackView()
        stackView.axis = .vertical
        stackView.translatesAutoresizingMaskIntoConstraints = false
        
        addSubview(stackView)
        
        NSLayoutConstraint.activate([
            stackView.leadingAnchor.constraint(equalTo: imageView.trailingAnchor, constant: 9),
            stackView.centerYAnchor.constraint(equalTo: centerYAnchor)
        ])
        
        let titleLabel = UILabel()
        titleLabel.text = "Seb Vidal"
        titleLabel.font = .preferredFont(forTextStyle: .headline)
        
        stackView.addArrangedSubview(titleLabel)
        
        let detailLabel = UILabel()
        detailLabel.text = "Name & Photo"
        detailLabel.textColor = .secondaryLabel
        detailLabel.font = .preferredFont(forTextStyle: .subheadline)
        
        stackView.addArrangedSubview(detailLabel)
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
