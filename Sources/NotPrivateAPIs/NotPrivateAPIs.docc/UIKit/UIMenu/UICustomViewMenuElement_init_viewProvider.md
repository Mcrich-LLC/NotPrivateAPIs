# ``UICustomViewMenuElement/init(viewProvider:)``

@Metadata {
    @TitleHeading("Initializer")
    @PageColor(red)
}

Creates a menu element with a block that returns its view.

- Parameter viewProvider: A block that receives the menu element and returns the view to display.

## Overview

The Objective-C method is the class method `elementWithViewProvider:`. UIKit calls the block when it displays the menu. Use constraints to give the returned view a height.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `init(viewProvider:)` may be removed at any time.
