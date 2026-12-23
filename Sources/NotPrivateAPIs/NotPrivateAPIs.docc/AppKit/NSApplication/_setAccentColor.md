# \_setAccentColor(\_:)

Sets the accent color of an AppKit application.

@Metadata {
    @TitleHeading("Instance Method")
    @PageColor(red)
}

## Overview

Pass an `NSColor` to `_setAccentColor(_:)` on the shared application to set the app's accent color at runtime.

[PopTalk](https://github.com/thirteen37/PopTalk/commit/7bd31414ee1af0d10359b50c84e35595ed5b2040) uses this method during application launch to color the selected Settings toolbar item's label and icon, which SwiftUI's `.tint(_:)` on the content did not reach.

On macOS 27.0.1, calling this method changed `NSColor.controlAccentColor` from the existing blue to the supplied teal in a test process. The Settings toolbar appearance and behavior under other accent preferences were not independently tested.

> Tip: To set a fixed app-wide accent color, use an asset catalog color set and set the target's Global Accent Color Name build setting. See Apple's [NSAccentColorName](https://developer.apple.com/documentation/bundleresources/information-property-list/nsaccentcolorname) documentation.

> Warning: The method is private. Its earliest supported macOS version is unknown, and Apple may change or remove it in a future release.

## Example

Call this on the main thread before constructing the app's interface. If the selector is unavailable, leave the existing accent color unchanged.

```swift
import AppKit

let app = NSApplication.shared
let selector = NSSelectorFromString("_setAccentColor:")

if app.responds(to: selector) {
    let accent = NSColor(srgbRed: 0.12, green: 0.65, blue: 0.52, alpha: 1)
    _ = app.perform(selector, with: accent)
}

print(NSColor.controlAccentColor.usingColorSpace(.sRGB) as Any)
```

## Credits

 - [thirteen37](https://github.com/thirteen37)
