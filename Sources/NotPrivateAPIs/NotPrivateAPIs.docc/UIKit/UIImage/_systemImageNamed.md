# ``UIImage/_systemImageNamed(_:with:allowPrivate:)``

@Metadata {
    @TitleHeading("Type Method")
    @PageColor(red)
}

Creates an image from a system symbol, including private symbols.

- Parameter name: The name of the system symbol.
- Parameter configuration: A configuration for the symbol, such as its size and weight, or `nil` for the default.
- Parameter allowPrivate: `true` to include private symbols, or `false` to load only public symbols.
- Returns: The symbol image, or `nil` if there is no symbol with that name.

## Overview

Pass `true` for `allowPrivate` to load SF Symbols that Apple reserves for its own apps. For example, `apple.visual.intelligence` loads when `allowPrivate` is `true` and returns `nil` when it is `false`. See [PrivateSymbols](https://github.com/quentinfasquel/PrivateSymbols) to find the names of private symbols.

In SwiftUI, use ``SwiftUICore/Image/init(_internalSystemName:)``.

> Tip: For public symbols, use [init(systemName:withConfiguration:)](https://developer.apple.com/documentation/uikit/uiimage/init%28systemname:withconfiguration:%29).

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `_systemImageNamed(_:with:allowPrivate:)` may be removed at any time.

## Example

The extension returns `nil` if the method or the symbol is unavailable:

```swift
import UIKit

extension UIImage {
    static func privateSymbol(named name: String, configuration: UIImage.Configuration? = nil) -> UIImage? {
        let selector = NSSelectorFromString("_systemImageNamed:withConfiguration:allowPrivate:")
        guard responds(to: selector) else { return nil }
        typealias SystemImage = @convention(c) (AnyClass, Selector, NSString, UIImage.Configuration?, Bool) -> UIImage?
        let systemImage = unsafeBitCast(method(for: selector), to: SystemImage.self)
        return systemImage(self, selector, name as NSString, configuration, true)
    }
}

@MainActor
func makeSymbolView() -> UIImageView {
    UIImageView(image: UIImage.privateSymbol(named: "apple.visual.intelligence"))
}
```

## Credits

 - [Seb Vidal](https://x.com/SebJVidal)
