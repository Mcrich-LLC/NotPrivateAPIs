# sourceViewAlphaScale

@Metadata {
    @TitleHeading("Instance Property")
    @Available(iOS, introduced: "26.0")
    @PageColor(green)
}

Scales the visible opacity of the source view while it is mirrored.

## Declaration

Swift equivalent (the private symbol is not imported by the public SDK):

```swift
var sourceViewAlphaScale: Double { get set }
```

Objective-C:

```objc
@property (nonatomic) double sourceViewAlphaScale;
```

## Overview

The property accepts a double-precision value. With <doc:matchesAlpha> disabled, setting `sourceViewAlphaScale` to `0.3` fades the original source view while its portal remains fully opaque. This was observed on an iOS 27 simulator. The supported range and interaction with `matchesAlpha` remain unverified.

![The source appears translucent at alpha scale 0.3 while the portal remains opaque](_UIPortalView-SourceViewAlphaScale.png)

## Default Value

`1.0` on a newly initialized portal in the iOS 27 simulator.

## Availability

Present in the [iOS 26.0-era runtime headers](https://github.com/qingralf/iOS26-Runtime-Headers/blob/cbf1d4c4122f3c6807eba36693581882640e5c6c/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h), but not declared in the [iOS 18.2-labeled dump](https://github.com/qingralf/iOS18-Runtime-Headers/blob/cfdd406d3a0bbac8473571dda5482e155b1cc402/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h). The exact introduction is unknown. The availability badge reflects the earliest observed iOS declaration, not guaranteed runtime support. iPadOS and Mac Catalyst availability have not been independently verified.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `sourceViewAlphaScale` may be removed at any time.
