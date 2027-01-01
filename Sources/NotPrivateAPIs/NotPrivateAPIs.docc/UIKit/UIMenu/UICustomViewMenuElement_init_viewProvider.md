# ``UICustomViewMenuElement/init(viewProvider:)``

@Metadata {
    @TitleHeading("Initializer")
    @PageColor(red)
}

Creates a menu element with a block that returns its view.

- Parameter viewProvider: A block that receives the menu element and returns the view to display.

## Overview

The Objective-C method is the class method `elementWithViewProvider:`. UIKit calls the block when it displays the menu. Use constraints to give the returned view a height.

> Warning: It is unknown when `init(viewProvider:)` will change or be removed. Test it on each version you support before using it in production.
