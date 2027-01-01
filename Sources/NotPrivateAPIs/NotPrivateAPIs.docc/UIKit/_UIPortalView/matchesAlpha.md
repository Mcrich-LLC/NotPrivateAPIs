# matchesAlpha

@Metadata {
    @TitleHeading("Instance Property")
    @Available(iOS, introduced: "12.0")
    @PageColor(green)
}

Controls whether the portal matches the alpha of its source view.

## Declaration

Swift equivalent (the private symbol is not imported by the public SDK):

```swift
var matchesAlpha: Bool { get set }
```

Objective-C:

```objc
@property (nonatomic) BOOL matchesAlpha;
```

## Overview

When set to `true`, the portal follows changes to the source view’s opacity. When set to `false`, the portal can have an independent opacity.

![A translucent source appears translucent when matchesAlpha is true, and opaque when false](_UIPortalView-MatchesAlpha.png)

In this example, the source has an alpha of `0.35`.

## Default Value

`false` on a newly initialized portal in the iOS 27 simulator.

## Availability

Present in the [iOS 12.0 runtime headers](https://github.com/nst/iOS-Runtime-Headers/blob/fbb634c78269b0169efdead80955ba64eaaa2f21/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h) and subsequent dumps. The availability badge reflects the earliest observed iOS declaration, not guaranteed runtime support. iPadOS and Mac Catalyst availability have not been independently verified.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `matchesAlpha` may be removed at any time.
