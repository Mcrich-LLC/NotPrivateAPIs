# ``UINavigationItem/_setLargeTitleTwoLineMode(_:)``

@Metadata {
    @TitleHeading("Instance Method")
    @PageColor(red)
}

Sets how a long large title uses two lines.

- Parameter mode: The mode. See ``UINavigationItem/_largeTitleTwoLineMode`` for the effect of each value.

## Overview

This method is the setter for ``UINavigationItem/_largeTitleTwoLineMode``. The parameter is not an object, so `perform(_:with:)` does not pass it correctly. Get the method's implementation instead, as shown in the ``UINavigationItem/_largeTitleTwoLineMode`` example.

In the iOS 27 simulator, `setValue(_:forKey:)` changes the stored value of `_largeTitleTwoLineMode` without calling this method.

> Warning: It is unknown when `_setLargeTitleTwoLineMode(_:)` will change or be removed. Test it on each version you support before using it in production.
