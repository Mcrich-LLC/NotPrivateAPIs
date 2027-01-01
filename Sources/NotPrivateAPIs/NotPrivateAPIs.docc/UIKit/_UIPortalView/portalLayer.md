# portalLayer

@Metadata {
    @TitleHeading("Instance Property")
    @Available(iOS, introduced: "12.0")
    @PageColor(green)
}

The Core Animation layer backing the portal.

## Declaration

Swift equivalent (the private symbol is not imported by the public SDK):

```swift
var portalLayer: CAPortalLayer { get }
```

Objective-C:

```objc
@property (nonatomic, readonly) CAPortalLayer *portalLayer;
```

## Overview

This read-only property returns the portal’s private `CAPortalLayer`. The layer is responsible for referencing the rendered source. Its type is not exposed by the public QuartzCore SDK. A newly initialized portal returns a `CAPortalLayer` instance even before assigning a source.

## Availability

Present in the [iOS 12.0 runtime headers](https://github.com/nst/iOS-Runtime-Headers/blob/fbb634c78269b0169efdead80955ba64eaaa2f21/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h) and subsequent dumps. The availability badge reflects the earliest observed iOS declaration, not guaranteed runtime support. iPadOS and Mac Catalyst availability have not been independently verified.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `portalLayer` may be removed at any time.
