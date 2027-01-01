# allowsHitTesting

@Metadata {
    @TitleHeading("Instance Property")
    @Available(iOS, introduced: "13.0")
    @PageColor(green)
}

Controls whether the portal participates in hit testing.

## Declaration

Swift equivalent (the private symbol is not imported by the public SDK):

```swift
var allowsHitTesting: Bool { get set }
```

Objective-C:

```objc
@property (nonatomic) BOOL allowsHitTesting;
```

## Overview

This flag is separate from <doc:forwardsClientHitTestingToSourceView>. In a direct invocation of the portal’s `hitTest(_:with:)` on iOS 27, the portal returned a hit even when this flag was `false`. The property’s effect on normal UIKit event delivery has not been verified. Disable the inherited `isUserInteractionEnabled` property on a purely decorative portal.

## Default Value

`false` on a newly initialized portal in the iOS 27 simulator.

## Availability

Present in the [iOS 13.0 simulator headers](https://github.com/LeoNatan/Apple-Runtime-Headers/blob/4614425d614004f6d215cc719bb93c0d210972f9/iOS/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h). Not declared in the [iOS 12.1.2 dump](https://github.com/eziochiu/iOS12.1.2-RuntimeHeaders/blob/84fde6c7be32ad478f981e982551ed559031e0a5/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h). The availability badge reflects the earliest observed iOS declaration, not guaranteed runtime support. iPadOS and Mac Catalyst availability have not been independently verified.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `allowsHitTesting` may be removed at any time.
