# ``UIGlassEffect/init(glass:)``

@Metadata {
    @TitleHeading("Initializer")
    @PageColor(red)
}

Creates a visual effect from a glass object.

- Parameter glass: The ``_UIViewGlass`` object that describes the appearance.

## Overview

The Objective-C method is the class method `effectWithGlass:`. The runtime headers declare its parameter as `id`, while the ``UIGlassEffect/glass`` property identifies the type as ``_UIViewGlass``.

Configure the glass before you create the effect. Display the effect in a `UIVisualEffectView`.

> Tip: If you only need regular or clear glass, use the public [init(style:)](https://developer.apple.com/documentation/uikit/uiglasseffect/init%28style:%29) initializer.

> Warning: It is unknown when `init(glass:)` will change or be removed. Test it on each version you support before using it in production.

## Example

The function returns `nil` if the class or the method is unavailable. Pass it a glass object from the ``_UIViewGlass`` example.

```swift
private func createGlassEffect(with glass: NSObject) -> UIVisualEffect? {
    guard let glassEffectClass = NSClassFromString("UIGlassEffect") else {
        return nil
    }
    
    let selector = NSSelectorFromString("effectWithGlass:")
    
    guard glassEffectClass.responds(to: selector) else {
        return nil
    }
    
    let method = glassEffectClass.method(for: selector)
    typealias EffectWithGlassFunc = @convention(c) (AnyClass, Selector, NSObject) -> UIVisualEffect?
    let effectWithGlass = unsafeBitCast(method, to: EffectWithGlassFunc.self)
    
    return effectWithGlass(glassEffectClass, selector, glass)
}
```

## Credits

 - [집돌이](https://x.com/_silgen_name)
