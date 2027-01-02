# ``NSApplication``

@Metadata {
    @TitleHeading("Class")
    @PageColor(blue)
}

Manages an AppKit app's lifecycle, events, and windows.

## Overview

Use [NSApplication](https://developer.apple.com/documentation/appkit/nsapplication) to access the shared application object and manage app-wide behavior. To change the accent color of the app while it runs, use the private ``NSApplication/_setAccentColor(_:)`` method.

> Warning: It is unknown when the private members will change or be removed. Test them on each version you support before using them in production. The minimum versions come from the earliest runtime headers checked, so the members may also exist in earlier versions or on other platforms.

The Swift declarations describe the private Objective-C API in Swift terms. AppKit does not expose these symbols through its public Swift module.

## Credits

 - [thirteen37](https://github.com/thirteen37)

## Topics

### Accent color

- ``NSApplication/_setAccentColor(_:)``
- ``NSApplication/_accentColor()``
- ``NSApplication/_effectiveAccentColor()``
