# ``UIContextMenuInteractionDelegate_Private``

@Metadata {
    @TitleHeading("Protocol")
    @PageColor(orange)
}

Private methods for the delegate of a context menu interaction.

## Overview

Implement this method in the same object that adopts the public [UIContextMenuInteractionDelegate](https://developer.apple.com/documentation/uikit/uicontextmenuinteractiondelegate) protocol. UIKit checks whether the delegate responds to the selector, so you do not need to declare conformance to the private protocol.

> Warning: It is unknown when `UIContextMenuInteractionDelegate_Private` will change or be removed. Test it on each version you support before using it in production. The minimum version comes from the earliest runtime header checked, so this API may also exist in earlier versions or on other platforms.

The Swift declarations describe the private Objective-C API in Swift terms. UIKit does not expose these symbols through its public Swift module.

## Topics

### Supplying accessories

- ``UIContextMenuInteractionDelegate_Private/_contextMenuInteraction(_:accessoriesForMenuWith:)``
