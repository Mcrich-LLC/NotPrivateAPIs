# ``NSApplication/_accentColor()``

@Metadata {
    @TitleHeading("Instance Method")
    @PageColor(red)
}

Returns the custom accent color of the app.

- Returns: The color passed to `_setAccentColor:`, or `nil` if the app has no custom accent color.

## Overview

Use ``NSApplication/_setAccentColor(_:)`` to change the color.

> Warning: It is unknown when `_accentColor()` will change or be removed. Test it on each version you support before using it in production.
