# ``LSApplicationProxy/setAlternateIconName(_:withResult:)``

@Metadata {
    @TitleHeading("Instance Method")
    @PageColor(red)
}

Changes the icon of the app that the proxy represents.

- Parameter name: The name of an alternate icon from the `CFBundleAlternateIcons` key in the app's `Info.plist` file, or `nil` to restore the primary icon.
- Parameter result: A block to run after the change. Its first value is `true` if the change succeeded, and its second value is an error if the change failed.

## Overview

Use this method to change your app icon through Launch Services. ``UIApplication/_setAlternateIconName(_:completionHandler:)`` calls it on behalf of your app and is simpler to use from UIKit. Bryce Bostwick explains [how alternate icons can change without an alert](https://www.youtube.com/watch?v=KDVibKGtSVI).

The result block receives a Boolean value and an error, unlike the completion handlers of the `UIApplication` methods. In the iOS 27 simulator, the block runs on a background thread, so switch to the main thread before you update your interface.

> Important: In the iOS 27 simulator, the system shows an alert about the new icon when you call this method, just as it does for the public method. The result block does not run while the alert is on screen. Test the behavior on each version you support, and do not rely on this method to hide the alert.

> Tip: The public [setAlternateIconName(_:completionHandler:)](https://developer.apple.com/documentation/uikit/uiapplication/setalternateiconname%28_:completionhandler:%29) method also changes the icon, and it does not depend on a private selector.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `setAlternateIconName(_:withResult:)` may be removed at any time.

## Example

The function does nothing if a class or selector is unavailable:

```swift
import Foundation

func setIcon(named name: String?) {
    let currentSelector = NSSelectorFromString("bundleProxyForCurrentProcess")
    let iconSelector = NSSelectorFromString("setAlternateIconName:withResult:")
    guard let proxyClass: AnyObject = NSClassFromString("LSBundleProxy"),
          proxyClass.responds(to: currentSelector),
          let proxy = proxyClass.perform(currentSelector)?.takeUnretainedValue() as? NSObject,
          proxy.responds(to: iconSelector) else { return }

    typealias Result = @convention(block) @Sendable (Bool, (any Error)?) -> Void
    typealias SetIcon = @convention(c) (AnyObject, Selector, NSString?, @escaping Result) -> Void
    let setIcon = unsafeBitCast(proxy.method(for: iconSelector), to: SetIcon.self)
    setIcon(proxy, iconSelector, name as NSString?) { success, error in
        if !success {
            print("Could not change the icon: \(String(describing: error))")
        }
    }
}
```

## Credits

 - [Bryce Bostwick](https://bryce.co)
