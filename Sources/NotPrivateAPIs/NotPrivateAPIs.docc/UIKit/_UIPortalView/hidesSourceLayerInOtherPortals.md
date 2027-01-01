# hidesSourceLayerInOtherPortals

@Metadata {
    @TitleHeading("Instance Property")
    @Available(iOS, introduced: "26.0")
    @PageColor(green)
}

A flag associated with hiding the source layer in other portals.

## Declaration

Swift equivalent (the private symbol is not imported by the public SDK):

```swift
var hidesSourceLayerInOtherPortals: Bool { get set }
```

Objective-C:

```objc
@property (nonatomic) BOOL hidesSourceLayerInOtherPortals;
```

## Overview

This is distinct from <doc:hidesSourceView>, which controls the source view itself. The behavior of multiple portals sharing a source when this flag is enabled has not been verified.

## Default Value

`false` on a newly initialized portal in the iOS 27 simulator.

## Availability

Present in the [iOS 26.0-era runtime headers](https://github.com/qingralf/iOS26-Runtime-Headers/blob/cbf1d4c4122f3c6807eba36693581882640e5c6c/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h), but not declared in the [iOS 18.2-labeled dump](https://github.com/qingralf/iOS18-Runtime-Headers/blob/cfdd406d3a0bbac8473571dda5482e155b1cc402/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h). The exact introduction is unknown. The availability badge reflects the earliest observed iOS declaration, not guaranteed runtime support. iPadOS and Mac Catalyst availability have not been independently verified.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `hidesSourceLayerInOtherPortals` may be removed at any time.
