# ``_UINavigationBarPalette/_setContentViewMarginType(_:)``

@Metadata {
    @TitleHeading("Instance Method")
    @PageColor(red)
}

Sets the value for the margins of the content view.

- Parameter marginType: The new value.

## Overview

This method is the setter for ``_UINavigationBarPalette/_contentViewMarginType``. The parameter is not an object, so `perform(_:with:)` does not pass it correctly. Get the method's implementation instead, as shown in the ``UINavigationItem/_largeTitleTwoLineMode`` example.

In the iOS 27 simulator, `setValue(_:forKey:)` changes the stored value of `_contentViewMarginType` without calling this method.

> Warning: It is unknown when `_setContentViewMarginType(_:)` will change or be removed. Test it on each version you support before using it in production.
