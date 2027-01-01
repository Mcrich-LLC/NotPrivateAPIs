# ``UISheetPresentationController/_wantsFullScreen``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

Controls whether the sheet fills the screen.

## Overview

Set `_wantsFullScreen` to `true` before presenting a sheet to extend it over the whole screen, including the area behind the status bar. Without it, the large detent leaves a gap at the top. Set ``UISheetPresentationController/_allowsInteractiveDismissWhenFullScreen`` as well to allow swipe dismissal.

![A full-screen sheet presented and dismissed with a swipe](_wantsFullScreen-Video.gif)

The Objective-C setter is `_setWantsFullScreen:`. Call the setter directly, as shown in the ``UISheetPresentationController`` example. In the iOS 27 simulator, `setValue(_:forKey:)` raises an `NSUnknownKeyException` for this key because the setter name starts with an underscore.

To choose full-screen sizing through the sheet's detents instead, see ``UISheetPresentationController/Detent/_full()``.

> Tip: The public [ZoomNavigationTransition](https://developer.apple.com/documentation/swiftui/zoomnavigationtransition) creates an Apple Music-style Now Playing transition. Apply `.navigationTransition(.zoom(sourceID:in:))` to the presented view and `.matchedTransitionSource(id:in:)` to its source view, using the same identifier and namespace.

## Default Value

`false` on a sheet presentation controller in the iOS 27 simulator.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `_wantsFullScreen` may be removed at any time.

## Credits

 - [ビスター(Vistar)](https://x.com/vistar941)
