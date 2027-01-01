# ``UIGlassEffect/init(glass:)``

@Metadata {
    @TitleHeading("Initializer")
    @PageColor(red)
}

Creates a visual effect from a glass object.

- Parameter glass: The ``_UIViewGlass`` object that describes the appearance.

## Overview

The Objective-C method is the class method `effectWithGlass:`. The runtime headers declare its parameter as `id`, while the ``UIGlassEffect/glass`` property identifies the type as ``_UIViewGlass``.

Configure the glass before you create the effect. The ``_UIViewGlass`` example creates an effect for each variant and displays it in a `UIVisualEffectView`.

> Tip: If you only need regular or clear glass, use the public [init(style:)](https://developer.apple.com/documentation/uikit/uiglasseffect/init%28style:%29) initializer.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `init(glass:)` may be removed at any time.

## Example

Check for the class method before calling it:

```swift
import UIKit

@MainActor
func makeEffect(glass: NSObject) -> UIVisualEffect? {
    let selector = NSSelectorFromString("effectWithGlass:")
    let effectClass: AnyObject = UIGlassEffect.self
    guard effectClass.responds(to: selector) else { return nil }
    return effectClass.perform(selector, with: glass)?.takeUnretainedValue() as? UIVisualEffect
}
```

## Credits

 - [집돌이](https://x.com/_silgen_name)
