# ``UIContextMenuInteractionDelegate_Private``

@Metadata {
    @TitleHeading("Protocol")
    @PageColor(orange)
}

Private methods for the delegate of a context menu interaction.

## Overview

Implement this method in the same object that adopts the public [UIContextMenuInteractionDelegate](https://developer.apple.com/documentation/uikit/uicontextmenuinteractiondelegate) protocol. UIKit checks whether the delegate responds to the selector, so you do not need to declare conformance to the private protocol.

> Warning: Availability is based on the earliest observed iOS declarations in runtime headers. Exact introduction dates and support on other operating systems may be unknown. Testing is required before production use, and `UIContextMenuInteractionDelegate_Private` may be removed at any time.

The Swift declarations describe the private Objective-C API in Swift terms. UIKit does not expose these symbols through its public Swift module.

## Topics

### Supplying accessories

- ``UIContextMenuInteractionDelegate_Private/_contextMenuInteraction(_:accessoriesForMenuWith:)``
