# name

@Metadata {
    @TitleHeading("Instance Property")
    @Available(iOS, introduced: "13.4")
    @PageColor(green)
}

An optional name associated with the portal.

## Declaration

Swift equivalent (the private symbol is not imported by the public SDK):

```swift
var name: String? { get set }
```

Objective-C:

```objc
@property (nonatomic, copy) NSString *name;
```

## Overview

The portal stores a copy of the supplied string. The headers do not document how UIKit uses the name internally.

## Default Value

`nil` on a newly initialized portal in the iOS 27 simulator.

## Availability

Present in the [iOS 13.4 beta simulator headers](https://github.com/LeoNatan/Apple-Runtime-Headers/blob/923bbccc77536d4cb4794c42ab92f24530d0efa8/iOS/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h) and the [iOS 13.4.1 device headers](https://github.com/dlevi309/iOS-Runtime-Headers/blob/ba6ba4d71595f5d1bbf06665d2ccc62ccfe6d3ca/iOS13/System/Library/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h), but not declared in the [iOS 13.3 dump](https://github.com/LeoNatan/Apple-Runtime-Headers/blob/22c425c83b95624ed5414554de7bff01d69c8e09/iOS/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h). The availability badge reflects the earliest observed iOS declaration, not guaranteed runtime support. iPadOS and Mac Catalyst availability have not been independently verified.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `name` may be removed at any time.
