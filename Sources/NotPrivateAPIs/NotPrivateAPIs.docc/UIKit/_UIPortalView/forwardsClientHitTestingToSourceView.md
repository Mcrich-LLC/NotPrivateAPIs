# forwardsClientHitTestingToSourceView

@Metadata {
    @TitleHeading("Instance Property")
    @Available(iOS, introduced: "13.2")
    @PageColor(green)
}

Controls whether client hit testing is forwarded to the source view.

## Declaration

Swift equivalent (the private symbol is not imported by the public SDK):

```swift
var forwardsClientHitTestingToSourceView: Bool { get set }
```

Objective-C:

```objc
@property (nonatomic) BOOL forwardsClientHitTestingToSourceView;
```

## Overview

This flag is separate from <doc:allowsHitTesting>. With a UIButton as the source, a direct call to `hitTest(_:with:)` with a point inside the portal and a nil event returned the source button when this flag was `true`, and returned the portal itself when it was `false`. This was observed on iOS 27. Normal touch delivery and behavior across view hierarchies have not been verified.

## Default Value

`false` on a newly initialized portal in the iOS 27 simulator.

## Availability

Present in the [iOS 13.2 simulator headers](https://github.com/LeoNatan/Apple-Runtime-Headers/blob/bda9159540b4bfb2a8ce2ec769989d357a02393f/iOS/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h). Not declared in the [iOS 13.0 dump](https://github.com/LeoNatan/Apple-Runtime-Headers/blob/4614425d614004f6d215cc719bb93c0d210972f9/iOS/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h). The exact introduction is unknown. The availability badge reflects the earliest observed iOS declaration, not guaranteed runtime support. iPadOS and Mac Catalyst availability have not been independently verified.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `forwardsClientHitTestingToSourceView` may be removed at any time.
