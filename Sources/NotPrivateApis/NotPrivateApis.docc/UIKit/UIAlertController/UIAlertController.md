# ``UIAlertController``

@Metadata {
    @TitleHeading("Class")
    @PageColor(blue)
}

An object that displays an alert message.

## Overview

Use this class to configure alerts and action sheets with the message that you want to display and the actions from which to choose. After configuring the alert controller with the actions and style you want, present it using the [`present(_:animated:completion:)`](https://developer.apple.com/documentation/uikit/uiviewcontroller/1621380-present) method. UIKit displays alerts and action sheets modally over your app’s content.

In addition to displaying a message to a user, you can associate actions with your alert controller to give people a way to respond. For each action you add using the [`addAction(_:)`](https://developer.apple.com/documentation/uikit/uialertcontroller/1620094-addaction) method, the alert controller configures a button with the action details. When a person taps that action, the alert controller executes the block you provided when creating the action object.

The following code shows how to configure an alert with a single action:

```swift
let alert = UIAlertController(title: "My Alert", message: "This is an alert.", preferredStyle: .alert) 
alert.addAction(UIAlertAction(title: NSLocalizedString("OK", comment: "Default action"), style: .default, handler: { _ in 
NSLog("The \"OK\" alert occurred.")
}))
self.present(alert, animated: true, completion: nil)
```

When configuring an alert with the [`UIAlertController.Style.alert`](https://developer.apple.com/documentation/uikit/uialertcontroller/style/alert) style, you can also add text fields to the alert interface. The alert controller lets you provide a block for configuring your text fields prior to display. The alert controller maintains a reference to each text field so that you can access its value later.

Alerts can also display your own view controllers through private properties. Set ``UIAlertController/contentViewController`` to place content between the message and the actions, or ``UIAlertController/_headerContentViewController`` and ``UIAlertController/_separatedHeaderContentViewController`` to place content above the title. To use a view controller as an action, see ``UIAlertAction``.

> Warning: It is unknown when the private members will change or be removed. Test them on each version you support before using them in production. The minimum versions come from the earliest runtime headers checked, so the members may also exist in earlier versions or on other platforms.

The Swift declarations describe the private Objective-C API in Swift terms. UIKit does not expose these symbols through its public Swift module.

Full Documentation [Here](https://developer.apple.com/documentation/uikit/UIAlertController)

## Credits

 - [Seb Vidal](https://x.com/SebJVidal)

## Topics

### Custom content

- ``UIAlertController/contentViewController``
- ``UIAlertController/_headerContentViewController``
- ``UIAlertController/_setHeaderContentViewController(_:)``
- ``UIAlertController/_separatedHeaderContentViewController``
- ``UIAlertController/_setSeparatedHeaderContentViewController(_:)``

### Actions

- ``UIAlertAction``
