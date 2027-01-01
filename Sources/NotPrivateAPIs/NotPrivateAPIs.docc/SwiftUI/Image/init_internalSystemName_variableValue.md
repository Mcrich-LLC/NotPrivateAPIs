# ``SwiftUICore/Image/init(_internalSystemName:variableValue:)``

@Metadata {
    @TitleHeading("Initializer")
    @PageColor(red)
}

Creates a variable image from a system symbol, including private symbols.

- Parameter systemName: The name of the system symbol.
- Parameter variableValue: A value between `0` and `1` that customizes the symbol, or `nil` for the full symbol.

## Overview

Use this initializer for symbols that change their appearance with a value, such as a signal strength. For an image without a variable value, use ``SwiftUICore/Image/init(_internalSystemName:)``.

> Tip: For public symbols, use [init(systemName:variableValue:)](https://developer.apple.com/documentation/swiftui/image/init%28systemname:variablevalue:%29).

> Warning: This API is not documented by Apple. It is unknown when `init(_internalSystemName:variableValue:)` will change or be removed. Test it on each version you support before using it in production.
