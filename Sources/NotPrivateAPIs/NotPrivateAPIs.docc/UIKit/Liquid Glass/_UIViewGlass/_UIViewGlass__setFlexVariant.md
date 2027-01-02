# ``_UIViewGlass/_setFlexVariant(_:)``

@Metadata {
    @TitleHeading("Instance Method")
    @PageColor(red)
}

Sets the value for the variant of flexible glass.

- Parameter flexVariant: The new value.

## Overview

This method is the setter for ``_UIViewGlass/_flexVariant``. The parameter is not an object, so `perform(_:with:)` does not pass it correctly. Get the method's implementation instead, as shown in the ``UINavigationItem/_largeTitleTwoLineMode`` example.

In the iOS 27 simulator, `setValue(_:forKey:)` raises an `NSUnknownKeyException` for `_flexVariant`.

> Warning: It is unknown when `_setFlexVariant(_:)` will change or be removed. Test it on each version you support before using it in production.
