# ``UINavigationController/_setNavigationBarHidden(_:edge:duration:)``

@Metadata {
    @TitleHeading("Instance Method")
    @PageColor(red)
}

Shows or hides the navigation bar with a specified edge and duration.

- Parameter hidden: `true` to hide the navigation bar, or `false` to show it.
- Parameter edge: The edge that determines the animation.
- Parameter duration: The duration of the animation in seconds.

## Overview

Use this method to fade the navigation bar or slide it in a direction other than up. The public [setNavigationBarHidden(_:animated:)](https://developer.apple.com/documentation/uikit/uinavigationcontroller/setnavigationbarhidden%28_:animated:%29) method always uses the standard animation.

@TabNavigator {
    @Tab("Slide") {
        ![A navigation bar that slides off the top of the screen](_setNavigationBarHidden-edge.gif)
    }

    @Tab("Fade") {
        ![A navigation bar that fades in place](_setNavigationBarHidden-fade.gif)
    }
}

The runtime headers declare `edge` as an unsigned 64-bit integer. Its values match `UIRectEdge`. In the iOS 27 simulator, they have these effects when the bar hides:

- `.top` slides the bar up.
- `.left` and `.right` slide the bar horizontally, in opposite directions.
- `.all` fades the bar in place.

`isNavigationBarHidden` changes as soon as you call the method.

> Tip: If you only need the standard animation, use the public `setNavigationBarHidden(_:animated:)` method.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `_setNavigationBarHidden(_:edge:duration:)` may be removed at any time.

## Example

The extension falls back to the public method if the selector is unavailable. Pass `.all` to fade the navigation bar.

```swift
import UIKit

extension UINavigationController {
    func setNavigationBarHidden(_ hidden: Bool, edge: UIRectEdge, duration: TimeInterval) {
        let selector = NSSelectorFromString("_setNavigationBarHidden:edge:duration:")
        guard responds(to: selector) else {
            setNavigationBarHidden(hidden, animated: true)
            return
        }
        typealias SetHidden = @convention(c) (AnyObject, Selector, Bool, UInt, TimeInterval) -> Void
        let setHidden = unsafeBitCast(method(for: selector), to: SetHidden.self)
        setHidden(self, selector, hidden, edge.rawValue, duration)
    }
}
```

## Credits

 - [Seb Vidal](https://x.com/SebJVidal)
