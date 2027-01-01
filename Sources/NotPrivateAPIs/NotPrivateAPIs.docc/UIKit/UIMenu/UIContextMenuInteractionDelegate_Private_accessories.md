# ``UIContextMenuInteractionDelegate_Private/_contextMenuInteraction(_:accessoriesForMenuWith:)``

@Metadata {
    @TitleHeading("Instance Method")
    @PageColor(red)
}

Returns the accessory views to display with a context menu.

- Parameter interaction: The context menu interaction that displays the menu.
- Parameter configuration: The configuration of the menu.
- Returns: The accessory views to display, or `nil` for none.

## Overview

Create each ``_UIContextMenuAccessoryView``, set its position, and return the views in an array. The Objective-C selector is `_contextMenuInteraction:accessoriesForMenuWithConfiguration:`.

> Important: In the iOS 27 simulator, UIKit asks for accessories only when the bundle identifier of the app belongs to Apple. The delegate method is not called in other apps, so the accessory does not appear. Seb Vidal shows an accessory in iOS 18 in [this demo](https://github.com/sebjvidal/_UIContextMenuAccessoryView-Demo).

See ``_UIContextMenuAccessoryView`` for a complete example.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `_contextMenuInteraction(_:accessoriesForMenuWith:)` may be removed at any time.

## Credits

 - [Seb Vidal](https://x.com/SebJVidal)
