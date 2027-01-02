# ``SwiftUICore/Image/init(_internalSystemName:)``

@Metadata {
    @TitleHeading("Initializer")
    @PageColor(red)
}

Creates an image from a system symbol, including private symbols.

- Parameter systemName: The name of the system symbol.

## Overview

This initializer works like `Image(systemName:)` and can also load SF Symbols that Apple reserves for its own apps. See [PrivateSymbols](https://github.com/quentinfasquel/PrivateSymbols) to find the names of private symbols.

> Note: The argument label starts with an underscore, but the public SwiftUI interface includes this initializer. You can call it without a runtime lookup.

The image is empty if there is no symbol with the name you supply. In UIKit, use ``UIImage/_systemImageNamed(_:with:allowPrivate:)``.

> Tip: For public symbols, use [init(systemName:)](https://developer.apple.com/documentation/swiftui/image/init%28systemname:%29).

> Warning: This API is not documented by Apple. It is unknown when `init(_internalSystemName:)` will change or be removed. Test it on each version you support before using it in production.

## Example

Display a private symbol:

```swift
import SwiftUI

struct ContentView: View {
    var body: some View {
        // Example: Using a private symbol
        Image(_internalSystemName: "apple.visual.intelligence")
    }
}
```

## Credits

 - [ビスター(Vistar)](https://x.com/vistar941)
