# hidesSourceView

@Metadata {
    @TitleHeading("Instance Property")
    @Available(iOS, introduced: "12.0")
    @PageColor(green)
}

Controls whether the source view is hidden while it is displayed through the portal.

## Declaration

Swift equivalent (the private symbol is not imported by the public SDK):

```swift
var hidesSourceView: Bool { get set }
```

Objective-C:

```objc
@property (nonatomic) BOOL hidesSourceView;
```

## Overview

Keep this set to `false` when the original and its portal should both remain visible. Set to `true` when the portal should replace the visible source during an animation. This is separate from setting `isHidden` on the source view.

![The source is no longer visible but the portal continues to display its content](_UIPortalView-HidesSourceView.png)

## Default Value

`false` on a newly initialized portal in the iOS 27 simulator.

## Availability

Present in the [iOS 12.0 runtime headers](https://github.com/nst/iOS-Runtime-Headers/blob/fbb634c78269b0169efdead80955ba64eaaa2f21/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h) and subsequent dumps. The availability badge reflects the earliest observed iOS declaration, not guaranteed runtime support. iPadOS and Mac Catalyst availability have not been independently verified.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `hidesSourceView` may be removed at any time.
