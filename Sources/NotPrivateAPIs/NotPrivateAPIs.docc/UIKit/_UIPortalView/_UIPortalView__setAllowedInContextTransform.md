# ``_UIPortalView/_setAllowed(inContextTransform:)``

@Metadata {
    @TitleHeading("Instance Method")
    @PageColor(red)
}

Sets the flag associated with contextual transforms.

- Parameter allowed: The new value.

## Overview

This method is the setter for ``_UIPortalView/_allowedInContextTransform``. The Objective-C selector is `_setAllowedInContextTransform:`. The parameter is not an object, so `perform(_:with:)` does not pass it correctly. Get the method's implementation instead, as shown in the ``UINavigationItem/_largeTitleTwoLineMode`` example.

In the iOS 27 simulator, `setValue(_:forKey:)` raises an `NSUnknownKeyException` for `_allowedInContextTransform`.

> Warning: It is unknown when `_setAllowed(inContextTransform:)` will change or be removed. Test it on each version you support before using it in production.
