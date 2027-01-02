# ``UIApplication/_setAlternateIconName(_:completionHandler:)``

@Metadata {
    @TitleHeading("Instance Method")
    @PageColor(red)
}

Changes the app icon.

- Parameter alternateIconName: The name of an alternate icon from the `CFBundleAlternateIcons` key in the app's `Info.plist` file, or `nil` to restore the primary icon.
- Parameter completionHandler: A block to run after the change. The error is `nil` if the change succeeded.

## Overview

Use this method to switch between the icons that your app includes. Bryce Bostwick explains [how alternate icons can change without an alert](https://www.youtube.com/watch?v=KDVibKGtSVI), including how the public method calls this one and then shows the alert. The same video shows that this method uses ``LSApplicationProxy/setAlternateIconName(_:withResult:)`` to change the icon.

Call the method on the main thread while the app is active. In the iOS 27 simulator, calling it too early during launch failed with a "The operation was cancelled" error. After the change, the public `alternateIconName` property returns the new name.

> Important: In the iOS 27 simulator, the system shows an alert about the new icon when you call this method, just as it does for the public method. The completion handler does not run while the alert is on screen. Test the behavior on each version you support, and do not rely on this method to hide the alert.

> Tip: The public [setAlternateIconName(_:completionHandler:)](https://developer.apple.com/documentation/uikit/uiapplication/setalternateiconname%28_:completionhandler:%29) method also changes the icon, and it does not depend on a private selector.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `_setAlternateIconName(_:completionHandler:)` may be removed at any time.

## Example

The extension falls back to the public method if the private selector is unavailable:

```swift
import UIKit

extension UIApplication {
    func changeIcon(
        to name: String?,
        completion: @escaping @convention(block) @Sendable ((any Error)?) -> Void
    ) {
        let selector = NSSelectorFromString("_setAlternateIconName:completionHandler:")
        guard responds(to: selector) else {
            setAlternateIconName(name, completionHandler: completion)
            return
        }
        typealias Completion = @convention(block) @Sendable ((any Error)?) -> Void
        typealias SetIcon = @convention(c) (AnyObject, Selector, NSString?, @escaping Completion) -> Void
        let setIcon = unsafeBitCast(method(for: selector), to: SetIcon.self)
        setIcon(self, selector, name as NSString?, completion)
    }
}

@MainActor
func useSecondIcon() {
    UIApplication.shared.changeIcon(to: "AppIcon-2") { error in
        if let error {
            print("Could not change the icon: \(error.localizedDescription)")
        }
    }
}
```

## Credits

 - [Bryce Bostwick](https://bryce.co)
