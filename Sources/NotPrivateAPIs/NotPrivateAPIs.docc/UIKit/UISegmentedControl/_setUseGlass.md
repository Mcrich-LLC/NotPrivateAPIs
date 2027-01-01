# ``UISegmentedControl/_setUseGlass(_:)``

@Metadata {
    @TitleHeading("Instance Method")
    @PageColor(red)
}

Sets whether the segmented control uses Liquid Glass.

- Parameter useGlass: `true` to use Liquid Glass, or `false` to use the default appearance.

## Overview

Pass `true` to draw the track and the selected segment with Liquid Glass. Read the current setting with ``UISegmentedControl/_useGlass()``.

@TabNavigator {
    @Tab("Default") {
        ![A segmented control with the default appearance](_setUseGlass-default)
    }

    @Tab("Glass") {
        ![A segmented control with Liquid Glass](_setUseGlass-glass)
    }
}

The parameter is a Boolean value rather than an object, so do not call the method with `perform(_:with:)`.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `_setUseGlass(_:)` may be removed at any time.

## Example

Declare the selector in an Objective-C protocol to pass the Boolean value correctly. To change every segmented control, including those in SwiftUI, call the method on the appearance proxy before creating the controls.

```swift
import UIKit

@objc private protocol SegmentedControlGlass {
    @objc(_setUseGlass:)
    func setUseGlass(_ useGlass: Bool)
}

extension UISegmentedControl {
    private static let supportsGlass = instancesRespond(to: NSSelectorFromString("_setUseGlass:"))

    func useGlass(_ useGlass: Bool) {
        guard Self.supportsGlass else { return }
        unsafeBitCast(self, to: (any SegmentedControlGlass).self).setUseGlass(useGlass)
    }

    static func useGlassEverywhere() {
        guard supportsGlass else { return }
        unsafeBitCast(appearance(), to: (any SegmentedControlGlass).self).setUseGlass(true)
    }
}
```

## Credits

 - [ビスター(Vistar)](https://x.com/vistar941)
