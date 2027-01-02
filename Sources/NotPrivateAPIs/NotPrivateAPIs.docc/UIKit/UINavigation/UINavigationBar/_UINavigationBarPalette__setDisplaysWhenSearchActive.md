# ``_UINavigationBarPalette/_setDisplays(whenSearchActive:)``

@Metadata {
    @TitleHeading("Instance Method")
    @PageColor(red)
}

Sets the flag for displaying the palette during a search.

- Parameter displaysWhenSearchActive: The new value.

## Overview

This method is the setter for ``_UINavigationBarPalette/_displaysWhenSearchActive``. The Objective-C selector is `_setDisplaysWhenSearchActive:`. The parameter is not an object, so `perform(_:with:)` does not pass it correctly. Get the method's implementation instead, as shown in the ``UINavigationItem/_largeTitleTwoLineMode`` example.

In the iOS 27 simulator, `setValue(_:forKey:)` changes the stored value of `_displaysWhenSearchActive` without calling this method.

> Warning: It is unknown when `_setDisplays(whenSearchActive:)` will change or be removed. Test it on each version you support before using it in production.
