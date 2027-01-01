# \_allowedInContextTransform

@Metadata {
    @TitleHeading("Instance Property")
    @Available(iOS, introduced: "18.2")
    @PageColor(green)
}

A flag associated with contextual transforms.

## Declaration

Swift equivalent (the private symbol is not imported by the public SDK):

```swift
var _allowedInContextTransform: Bool { get set }
```

Objective-C:

```objc
@property (nonatomic, setter=_setAllowedInContextTransform:) BOOL _allowedInContextTransform;
```

## Overview

The exact condition this flag controls has not been verified.

## Default Value

`false` on a newly initialized portal in the iOS 27 simulator.

## Availability

Present in the [iOS 18.2-labeled runtime header dump](https://github.com/qingralf/iOS18-Runtime-Headers/blob/cfdd406d3a0bbac8473571dda5482e155b1cc402/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h). The exact introduction is unknown. The availability badge reflects the earliest observed iOS declaration, not guaranteed runtime support. iPadOS and Mac Catalyst availability have not been independently verified.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `_allowedInContextTransform` may be removed at any time.
