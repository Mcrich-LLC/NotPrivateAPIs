# \_prefersClientLayer

@Metadata {
    @TitleHeading("Instance Property")
    @Available(iOS, introduced: "18.2")
    @PageColor(green)
}

A flag associated with the portal’s choice of client layer.

## Declaration

Swift equivalent (the private symbol is not imported by the public SDK):

```swift
var _prefersClientLayer: Bool { get set }
```

Objective-C:

```objc
@property (nonatomic, getter=_prefersClientLayer, setter=_setPrefersClientLayer:) BOOL _prefersClientLayer;
```

## Overview

The exact layer selection behavior has not been verified.

## Default Value

`false` on a newly initialized portal in the iOS 27 simulator.

## Availability

Present in the [iOS 18.2-labeled runtime header dump](https://github.com/qingralf/iOS18-Runtime-Headers/blob/cfdd406d3a0bbac8473571dda5482e155b1cc402/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h). The exact introduction is unknown. The availability badge reflects the earliest observed iOS declaration, not guaranteed runtime support. iPadOS and Mac Catalyst availability have not been independently verified.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `_prefersClientLayer` may be removed at any time.
