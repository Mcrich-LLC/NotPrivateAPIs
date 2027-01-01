# \_additionalAnimatableKeyPaths

@Metadata {
    @TitleHeading("Instance Property")
    @Available(iOS, introduced: "18.2")
    @PageColor(green)
}

A set of additional animatable key paths.

## Declaration

Swift equivalent (the private symbol is not imported by the public SDK):

```swift
var _additionalAnimatableKeyPaths: NSSet? { get set }
```

Objective-C:

```objc
@property (nonatomic, retain, getter=_additionalAnimatableKeyPaths, setter=_setAdditionalAnimatableKeypaths:) NSSet *_additionalAnimatableKeyPaths;
```

## Overview

The property is declared as an `NSSet` without a specified element type. Note the lowercase p in `_setAdditionalAnimatableKeypaths:`. The supported key paths and animation behavior have not been verified.

## Availability

Present in the [iOS 18.2-labeled runtime header dump](https://github.com/qingralf/iOS18-Runtime-Headers/blob/cfdd406d3a0bbac8473571dda5482e155b1cc402/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h). The exact introduction is unknown. The availability badge reflects the earliest observed iOS declaration, not guaranteed runtime support. iPadOS and Mac Catalyst availability have not been independently verified.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `_additionalAnimatableKeyPaths` may be removed at any time.
