# ``UICustomViewMenuElement/primaryActionHandler``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

The block that runs when a person selects the element.

## Overview

UIKit passes the menu element to the block. Leave the property as `nil` to display a view without an action.

## Default Value

`nil` on a new menu element in the iOS 27 simulator.

> Warning: It is unknown when `primaryActionHandler` will change or be removed. Test it on each version you support before using it in production.
