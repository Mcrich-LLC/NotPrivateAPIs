# ``UICustomViewMenuElement/viewProvider``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

The block that returns the view for the element.

## Overview

Set the block when you create the element with ``UICustomViewMenuElement/init(viewProvider:)``. The effect of replacing it on an existing element has not been verified.

> Warning: It is unknown when `viewProvider` will change or be removed. Test it on each version you support before using it in production.
