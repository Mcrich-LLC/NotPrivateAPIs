# ``UISheetPresentationController/_allowsInteractiveDismissWhenFullScreen``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

Controls whether a full-screen sheet can be dismissed with a swipe.

## Overview

Set `_allowsInteractiveDismissWhenFullScreen` to `true` along with ``UISheetPresentationController/_wantsFullScreen`` to let people swipe down to dismiss the sheet while it fills the screen.

![A full-screen sheet presented and dismissed with a swipe](_wantsFullScreen-Video.gif)

The Objective-C setter is `_setAllowsInteractiveDismissWhenFullScreen:`. Call the setter directly, as shown in the ``UISheetPresentationController`` example. In the iOS 27 simulator, `setValue(_:forKey:)` raises an `NSUnknownKeyException` for this key because the setter name starts with an underscore.

## Default Value

`false` on a sheet presentation controller in the iOS 27 simulator.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `_allowsInteractiveDismissWhenFullScreen` may be removed at any time.

## Credits

 - [ビスター(Vistar)](https://x.com/vistar941)
