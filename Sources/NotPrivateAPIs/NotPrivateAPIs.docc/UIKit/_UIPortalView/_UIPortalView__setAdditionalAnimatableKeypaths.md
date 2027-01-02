# ``_UIPortalView/_setAdditionalAnimatableKeypaths(_:)``

@Metadata {
    @TitleHeading("Instance Method")
    @PageColor(red)
}

Sets the additional animatable key paths.

- Parameter keyPaths: The new value.

## Overview

This method is the setter for ``_UIPortalView/_additionalAnimatableKeyPaths``. Call it with `perform(_:with:)`.

In the iOS 27 simulator, `setValue(_:forKey:)` changes the stored value of `_additionalAnimatableKeyPaths` without calling this method.

> Warning: It is unknown when `_setAdditionalAnimatableKeypaths(_:)` will change or be removed. Test it on each version you support before using it in production.
