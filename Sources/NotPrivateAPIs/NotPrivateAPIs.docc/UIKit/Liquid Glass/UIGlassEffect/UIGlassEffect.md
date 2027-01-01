# ``UIGlassEffect``

@Metadata {
    @TitleHeading("Class")
    @PageColor(blue)
}

An object that creates a Liquid Glass visual effect.

## Overview

Use `UIGlassEffect` with a `UIVisualEffectView` to display a view's content on Liquid Glass. Create a regular or clear effect with the public [init(style:)](https://developer.apple.com/documentation/uikit/uiglasseffect/init%28style:%29) initializer. Set [isInteractive](https://developer.apple.com/documentation/uikit/uiglasseffect/isinteractive) to make the glass respond to touch and [tintColor](https://developer.apple.com/documentation/uikit/uiglasseffect/tintcolor) to change its color.

The private ``UIGlassEffect/init(glass:)`` initializer uses a ``_UIViewGlass`` object instead of a style, which gives you access to variants that the public styles do not include.

> Warning: Availability of the private members is based on the earliest observed iOS declarations in runtime headers. Exact introduction dates and support on other operating systems may be unknown. Testing is required before production use, and the private members may be removed at any time.

The Swift declarations describe the private Objective-C API in Swift terms. UIKit does not expose these symbols through its public Swift module.

Full Documentation [Here](https://developer.apple.com/documentation/uikit/uiglasseffect)

## Credits

 - [집돌이](https://x.com/_silgen_name)

## Topics

### Creating an effect

- ``UIGlassEffect/init(glass:)``

### Appearance

- ``UIGlassEffect/glass``
- ``UIGlassEffect/style``
