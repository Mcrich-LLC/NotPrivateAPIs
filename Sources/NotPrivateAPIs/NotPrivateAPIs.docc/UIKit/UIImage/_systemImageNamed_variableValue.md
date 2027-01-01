# ``UIImage/_systemImageNamed(_:variableValue:with:allowPrivate:)``

@Metadata {
    @TitleHeading("Type Method")
    @PageColor(red)
}

Creates a variable image from a system symbol, including private symbols.

- Parameter name: The name of the system symbol.
- Parameter variableValue: A value between `0` and `1` that customizes the symbol.
- Parameter configuration: A configuration for the symbol, such as its size and weight, or `nil` for the default.
- Parameter allowPrivate: `true` to include private symbols, or `false` to load only public symbols.
- Returns: The symbol image, or `nil` if there is no symbol with that name.

## Overview

Use this method for symbols that change their appearance with a value, such as a signal strength. For an image without a variable value, use ``UIImage/_systemImageNamed(_:with:allowPrivate:)``.

> Tip: For public symbols, use [init(systemName:variableValue:configuration:)](https://developer.apple.com/documentation/uikit/uiimage/init%28systemname:variablevalue:configuration:%29).

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `_systemImageNamed(_:variableValue:with:allowPrivate:)` may be removed at any time.
