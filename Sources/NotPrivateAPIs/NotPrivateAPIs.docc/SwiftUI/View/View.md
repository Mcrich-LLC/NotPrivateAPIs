# ``SwiftUICore/View``

@Metadata {
    @TitleHeading("Protocol")
    @Available(iOS, introduced: "13.0")
    @Available("iPadOS", introduced: "13.0")
    @Available("Mac Catalyst", introduced: "13.0")
    @Available(macOS, introduced: "10.15")
    @Available(tvOS, introduced: "13.0")
    @Available(visionOS, introduced: "1.0")
    @Available(watchOS, introduced: "6.0")
    @PageColor(orange)
}

A type that represents part of your app's user interface and provides modifiers that you use to configure views.

## Overview

Create custom views by declaring types that conform to [View](https://developer.apple.com/documentation/swiftui/view). Implement the `body` property to provide the content, and apply modifiers to change how a view looks and behaves.

SwiftUI also contains modifiers that its public interface leaves out. For example, ``SwiftUICore/View/variableBlur(maxRadius:mask:opaque:)`` blurs each part of a view by a different amount.

Full Documentation [Here](https://developer.apple.com/documentation/swiftui/view)

## Credits

 - [Sam Henri Gold](https://twitter.com/samhenrigold)

## Topics

### Blur

- ``SwiftUICore/View/variableBlur(maxRadius:mask:opaque:)``
