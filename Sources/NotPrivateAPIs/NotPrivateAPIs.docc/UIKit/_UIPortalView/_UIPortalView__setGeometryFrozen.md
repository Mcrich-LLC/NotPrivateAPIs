# ``_UIPortalView/_setGeometryFrozen(_:)``

@Metadata {
    @TitleHeading("Instance Method")
    @PageColor(red)
}

Sets the flag for freezing portal geometry.

- Parameter geometryFrozen: The new value.

## Overview

This method is the setter for ``_UIPortalView/_geometryFrozen``. The parameter is not an object, so `perform(_:with:)` does not pass it correctly. Get the method's implementation instead, as shown in the ``UINavigationItem/_largeTitleTwoLineMode`` example.

In the iOS 27 simulator, `setValue(_:forKey:)` changes the stored value of `_geometryFrozen` without calling this method.

> Warning: It is unknown when `_setGeometryFrozen(_:)` will change or be removed. Test it on each version you support before using it in production.
