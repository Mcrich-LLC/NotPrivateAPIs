# ``NSApplication/_effectiveAccentColor()``

@Metadata {
    @TitleHeading("Instance Method")
    @PageColor(red)
}

Returns the accent color that the app uses.

- Returns: The accent color in effect.

## Overview

After a call to ``NSApplication/_setAccentColor(_:)``, this method returned the same custom color in macOS 27. The value for an app without a custom color has not been verified.

> Warning: It is unknown when `_effectiveAccentColor()` will change or be removed. Test it on each version you support before using it in production.
