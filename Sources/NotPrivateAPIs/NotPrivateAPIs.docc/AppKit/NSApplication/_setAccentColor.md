# ``NSApplication/_setAccentColor(_:)``

@Metadata {
    @TitleHeading("Instance Method")
    @PageColor(red)
}

Sets the accent color of the app.

- Parameter accentColor: The new accent color, or `nil` to remove the custom color.

## Overview

Call this method on the shared application to change the accent color at runtime. The public `NSColor.controlAccentColor` then resolves to the new color. Pass `nil` to return to the color from System Settings.

For example, [PopTalk](https://github.com/thirteen37/PopTalk/commit/7bd31414ee1af0d10359b50c84e35595ed5b2040) calls the method at launch to color the selected toolbar item in its Settings window. SwiftUI's `.tint(_:)` modifier on the content did not change that item.

Call the method on the main thread before you create the app's interface.

> Tip: To set a fixed accent color, add a color set to your asset catalog and choose it in the target's Global Accent Color Name build setting. See [NSAccentColorName](https://developer.apple.com/documentation/bundleresources/information-property-list/nsaccentcolorname).

> Warning: It is unknown exactly which macOS versions support this API. Testing is required before production use, and `_setAccentColor(_:)` may be removed at any time.

## Example

The function leaves the accent color unchanged if the method is unavailable:

```swift
import AppKit

@MainActor
func useCustomAccentColor() {
    let app = NSApplication.shared
    let selector = NSSelectorFromString("_setAccentColor:")
    guard app.responds(to: selector) else { return }

    let accent = NSColor(srgbRed: 0.12, green: 0.65, blue: 0.52, alpha: 1)
    app.perform(selector, with: accent)
}
```

## Credits

 - [thirteen37](https://github.com/thirteen37)
