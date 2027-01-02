# ``SwiftUICore/Image``

@Metadata {
    @TitleHeading("Structure")
    @Available(iOS, introduced: "13.0")
    @Available("iPadOS", introduced: "13.0")
    @Available("Mac Catalyst", introduced: "13.0")
    @Available(macOS, introduced: "10.15")
    @Available(tvOS, introduced: "13.0")
    @Available(visionOS, introduced: "1.0")
    @Available(watchOS, introduced: "6.0")
    @PageColor(blue)
}

A view that displays an image.

## Overview

Use an `Image` instance when you want to add images to your SwiftUI app. You can create images from many sources:

- Image files in your app’s asset library or bundle. Supported types include PNG, JPEG, HEIC, and more.
- Instances of platform-specific image types, like [`UIImage`](https://developer.apple.com/documentation/UIKit/UIImage) and [`NSImage`](https://developer.apple.com/documentation/AppKit/NSImage).
- A bitmap stored in a Core Graphics [`CGImage`](https://developer.apple.com/documentation/CoreGraphics/CGImage) instance.
- System graphics from the SF Symbols set.

The following example shows how to load an image from the app’s asset library or bundle and scale it to fit within its container:

```swift
Image("Landscape_4")
    .resizable()
    .aspectRatio(contentMode: .fit)
Text("Water wheel")
```

To load a system symbol that is not available through the public initializers, use ``SwiftUICore/Image/init(_internalSystemName:)``.

Full Documentation [Here](https://developer.apple.com/documentation/swiftui/image)

## Credits

 - [ビスター(Vistar)](https://x.com/vistar941)

## Topics

### Private system symbols

- ``SwiftUICore/Image/init(_internalSystemName:)``
- ``SwiftUICore/Image/init(_internalSystemName:variableValue:)``
