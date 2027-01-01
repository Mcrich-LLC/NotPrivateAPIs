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
    static func privateSymbol(named name: String) -> UIImage? {
        let selector = NSSelectorFromString("_systemImageNamed:withConfiguration:allowPrivate:")
        
        guard responds(to: selector) else { return nil }
        
        // Define the function type matching the objective-c selector signature
        let type = (@convention(c) (AnyClass, Selector, String, UIImage.SymbolConfiguration?, Bool) -> UIImage?).self
        let implementation = UIImage.method(for: selector)
        let method = unsafeBitCast(implementation, to: type)
        
        // Call the method with allowPrivate set to true
        return method(UIImage.self, selector, name, nil, true)
    }
}
```

Then load a private symbol by name:

```swift
let image = UIImage.privateSymbol(named: "apple.visual.intelligence")
```

## Credits

 - [Seb Vidal](https://x.com/SebJVidal)
