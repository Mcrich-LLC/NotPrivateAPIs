# ``_UIContextMenuAccessoryView``

@Metadata {
    @TitleHeading("Class")
    @PageColor(blue)
}

A view displayed beside a context menu or its preview.

## Overview

`_UIContextMenuAccessoryView` keeps extra content on screen while a context menu is open. For example, an accessory can show reactions above a message and its menu.

![A white accessory above a message and its context menu](_UIContextMenuAccessoryView-Image)

Return accessory views from the delegate method ``UIContextMenuInteractionDelegate_Private/_contextMenuInteraction(_:accessoriesForMenuWith:)``. Set ``_UIContextMenuAccessoryView/location`` to choose what the accessory is attached to and ``_UIContextMenuAccessoryView/anchor`` to choose the edge and alignment.

> Important: In the iOS 27 simulator, UIKit asks for accessories only when the bundle identifier of the app belongs to Apple. The delegate method is not called in other apps, so the accessory does not appear. The demo linked below shows an accessory in iOS 18.

For a walkthrough, see [Accessorise Your Context Menu Interactions](https://sebvidal.com/blog/accessorise-your-context-menu-interactions/) and its [demo project](https://github.com/sebjvidal/_UIContextMenuAccessoryView-Demo).

> Tip: To display your own content with a context menu through public APIs, return it from the preview provider of [UIContextMenuConfiguration](https://developer.apple.com/documentation/uikit/uicontextmenuconfiguration).

> Warning: It is unknown when `_UIContextMenuAccessoryView` will change or be removed. Test it on each version you support before using it in production. The minimum version comes from the earliest runtime header checked, so this API may also exist in earlier versions or on other platforms.

The Swift declarations describe the private Objective-C API in Swift terms. UIKit does not expose these symbols through its public Swift module.

## Example

Use `AccessoryMenuController` as your root view controller. Touch and hold the blue view to open a menu with an accessory above it. The menu opens without the accessory if the class or a selector is unavailable.

Swift cannot call the setter for ``_UIContextMenuAccessoryView/anchor`` directly, because its parameter is a C structure that UIKit does not declare publicly. The example declares a Swift structure with the same fields in the same order, and sets it with key-value coding. The `objCType` string lists the types of the fields.

```swift
import UIKit

struct AccessoryAnchor {
    var attachment: UInt = 0
    var alignment: UInt = 0
    var attachmentOffset: Double = 0
    var alignmentOffset: Double = 0
    var gravity: Int = 0
}

final class AccessoryMenuController: UIViewController, UIContextMenuInteractionDelegate {
    override func viewDidLoad() {
        super.viewDidLoad()
        view.backgroundColor = .systemBackground

        let message = UIView(frame: CGRect(x: 80, y: 300, width: 220, height: 80))
        message.backgroundColor = .systemBlue
        message.layer.cornerRadius = 20
        message.addInteraction(UIContextMenuInteraction(delegate: self))
        view.addSubview(message)
    }

    func contextMenuInteraction(
        _ interaction: UIContextMenuInteraction,
        configurationForMenuAtLocation location: CGPoint
    ) -> UIContextMenuConfiguration? {
        UIContextMenuConfiguration(actionProvider: { _ in
            UIMenu(children: [
                UIAction(title: "Copy", image: UIImage(systemName: "doc.on.doc")) { _ in }
            ])
        })
    }

    @objc(_contextMenuInteraction:accessoriesForMenuWithConfiguration:)
    func contextMenuInteraction(
        _ interaction: UIContextMenuInteraction,
        accessoriesForMenuWith configuration: UIContextMenuConfiguration
    ) -> [UIView] {
        guard let accessoryClass = NSClassFromString("_UIContextMenuAccessoryView") as? UIView.Type,
              accessoryClass.instancesRespond(to: NSSelectorFromString("setLocation:")),
              accessoryClass.instancesRespond(to: NSSelectorFromString("setAnchor:")) else {
            return []
        }

        let accessory = accessoryClass.init(frame: CGRect(x: 0, y: 0, width: 180, height: 50))
        accessory.backgroundColor = .systemPurple
        accessory.layer.cornerRadius = 25
        accessory.setValue(1, forKey: "location")

        var anchor = AccessoryAnchor(attachment: 1, alignment: 8)
        accessory.setValue(NSValue(bytes: &anchor, objCType: "{?=QQddq}"), forKey: "anchor")
        return [accessory]
    }
}
```

## Credits

 - [Seb Vidal](https://x.com/SebJVidal)

## Topics

### Creating an accessory

- ``_UIContextMenuAccessoryView/init(frame:configuration:)``
- ``_UIContextMenuAccessoryConfiguration``

### Position

- ``_UIContextMenuAccessoryView/location``
- ``_UIContextMenuAccessoryView/anchor``
- ``_UIContextMenuAccessoryAnchor``
- ``_UIContextMenuAccessoryView/offset``
- ``_UIContextMenuAccessoryView/trackingAxis``

### Visibility

- ``_UIContextMenuAccessoryView/setVisible(_:animated:)``

### Supplying accessories

- ``UIContextMenuInteractionDelegate_Private/_contextMenuInteraction(_:accessoriesForMenuWith:)``
