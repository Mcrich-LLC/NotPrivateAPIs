# allowsBackdropGroups

@Metadata {
    @TitleHeading("Instance Property")
    @Available(iOS, introduced: "12.0")
    @PageColor(green)
}

A flag associated with backdrop group rendering through the portal.

## Declaration

Swift equivalent (the private symbol is not imported by the public SDK):

```swift
var allowsBackdropGroups: Bool { get set }
```

Objective-C:

```objc
@property (nonatomic) BOOL allowsBackdropGroups;
```

## Overview

The property is declared on the portal alongside its layer-matching flags. Its precise effect on grouped blur and vibrancy views has not been verified.

## Default Value

`false` on a newly initialized portal in the iOS 27 simulator.

## Availability

Present in the [iOS 12.0 runtime headers](https://github.com/nst/iOS-Runtime-Headers/blob/fbb634c78269b0169efdead80955ba64eaaa2f21/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h) and subsequent dumps. The availability badge reflects the earliest observed iOS declaration, not guaranteed runtime support. iPadOS and Mac Catalyst availability have not been independently verified.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `allowsBackdropGroups` may be removed at any time.
