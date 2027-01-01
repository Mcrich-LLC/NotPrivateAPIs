# sourceView

@Metadata {
    @TitleHeading("Instance Property")
    @Available(iOS, introduced: "12.0")
    @PageColor(green)
}

The view whose rendered content is displayed in the portal.

## Declaration

Swift equivalent (the private symbol is not imported by the public SDK):

```swift
var sourceView: UIView? { get set }
```

Objective-C:

```objc
@property (nonatomic, weak) UIView *sourceView;
```

## Overview

The portal mirrors the source view rather than creating another instance of it. Multiple portals may reference the same source. Keep the source in your own view hierarchy and retain it for as long as the portals need it. The weak ownership is explicit in the iOS 13.4.1 and later class-dump headers. Set this property to the view you want to mirror.

## Default Value

`nil` on a newly initialized portal in the iOS 27 simulator.

## Availability

Present in the [iOS 12.0 runtime headers](https://github.com/nst/iOS-Runtime-Headers/blob/fbb634c78269b0169efdead80955ba64eaaa2f21/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h) and subsequent dumps. The availability badge reflects the earliest observed iOS declaration, not guaranteed runtime support. iPadOS and Mac Catalyst availability have not been independently verified.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `sourceView` may be removed at any time.
