# ``_UINavigationBarPalette/init(contentView:)``

@Metadata {
    @TitleHeading("Initializer")
    @PageColor(red)
}

Creates a palette that displays the supplied view.

- Parameter contentView: The view to display in the palette.

## Overview

Set the height of the content view's frame before creating the palette. The palette uses it as the initial ``_UINavigationBarPalette/preferredHeight``, and the navigation bar sets the width.

The Objective-C selector is `initWithContentView:`. The ``_UINavigationBarPalette`` example shows how to call it from Swift.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `init(contentView:)` may be removed at any time.
