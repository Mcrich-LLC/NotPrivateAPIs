# ``_UIViewGlass/_setEnabledWithoutSolarium(_:)``

@Metadata {
    @TitleHeading("Instance Method")
    @PageColor(red)
}

Sets the flag for enabling the glass without Solarium.

- Parameter enabled: The new value.

## Overview

This method is the setter for ``_UIViewGlass/_enabledWithoutSolarium``. The parameter is not an object, so `perform(_:with:)` does not pass it correctly. Get the method's implementation instead, as shown in the ``UINavigationItem/_largeTitleTwoLineMode`` example.

In the iOS 27 simulator, `setValue(_:forKey:)` raises an `NSUnknownKeyException` for `_enabledWithoutSolarium`.

> Warning: It is unknown when `_setEnabledWithoutSolarium(_:)` will change or be removed. Test it on each version you support before using it in production.
