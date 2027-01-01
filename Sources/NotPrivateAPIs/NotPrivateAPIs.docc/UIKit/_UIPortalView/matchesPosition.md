# matchesPosition

@Metadata {
    @TitleHeading("Instance Property")
    @Available(iOS, introduced: "12.0")
    @PageColor(green)
}

Controls whether the portal matches the position of its source view.

## Declaration

Swift equivalent (the private symbol is not imported by the public SDK):

```swift
var matchesPosition: Bool { get set }
```

Objective-C:

```objc
@property (nonatomic) BOOL matchesPosition;
```

## Overview

When set to `true`, the portal displays content aligned with the source in a shared coordinate space. For example, several views can display portions of a common background that remain aligned as the views move. When set to `false`, the portal can be placed independently of the source. See [this example of shared coordinates and independent placement](https://livsycode.com/uikit/exploring-_uiportalview-live-view-replication-without-copying-or-snapshots/).

## Default Value

`false` on a newly initialized portal in the iOS 27 simulator.

## Availability

Present in the [iOS 12.0 runtime headers](https://github.com/nst/iOS-Runtime-Headers/blob/fbb634c78269b0169efdead80955ba64eaaa2f21/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h) and subsequent dumps. The availability badge reflects the earliest observed iOS declaration, not guaranteed runtime support. iPadOS and Mac Catalyst availability have not been independently verified.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `matchesPosition` may be removed at any time.
