# matchesTransform

@Metadata {
    @TitleHeading("Instance Property")
    @Available(iOS, introduced: "12.0")
    @PageColor(green)
}

Controls whether the portal matches the transform of its source view.

## Declaration

Swift equivalent (the private symbol is not imported by the public SDK):

```swift
var matchesTransform: Bool { get set }
```

Objective-C:

```objc
@property (nonatomic) BOOL matchesTransform;
```

## Overview

Set to `false` to give the portal its own transform, for example to display a smaller preview of the source animation. Use <doc:matchesPosition> to configure positioning separately.

![A rotated source appears rotated when matchesTransform is true, and upright when false](_UIPortalView-MatchesTransform.png)

In this example, the source is rotated by 18 degrees.

## Default Value

`false` on a newly initialized portal in the iOS 27 simulator.

## Availability

Present in the [iOS 12.0 runtime headers](https://github.com/nst/iOS-Runtime-Headers/blob/fbb634c78269b0169efdead80955ba64eaaa2f21/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h) and subsequent dumps. The availability badge reflects the earliest observed iOS declaration, not guaranteed runtime support. iPadOS and Mac Catalyst availability have not been independently verified.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `matchesTransform` may be removed at any time.
