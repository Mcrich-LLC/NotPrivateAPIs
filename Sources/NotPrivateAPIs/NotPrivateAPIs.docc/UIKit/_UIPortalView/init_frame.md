# init(frame:)

@Metadata {
    @TitleHeading("Initializer")
    @Available(iOS, introduced: "13.0")
    @PageColor(red)
}

Creates a portal with the given frame.

## Declaration

Swift equivalent:

```swift
init(frame: CGRect)
```

Objective-C:

```objc
- (id)initWithFrame:(CGRect)frame;
```

## Parameters

- `frame`: The portal’s initial rectangle in its superview’s coordinate space.

## Overview

The source can be assigned after initialization through <doc:sourceView>. A portal inherits the public UIView frame initializer, and a portal-specific override appears in the iOS 13.0 headers. The availability badge refers to that override, not the inherited UIView initializer.

## Example

Using the Objective-C declaration above:

```objc
Class cls = NSClassFromString(@"_UIPortalView");
UIView *portal = [[cls alloc] initWithFrame:CGRectMake(0, 0, 160, 100)];
```

From Swift, you can create the view through its Objective-C class and set its frame separately. See the complete example on <doc:_UIPortalView>.

## Availability

Present in the [iOS 13.0 simulator headers](https://github.com/LeoNatan/Apple-Runtime-Headers/blob/4614425d614004f6d215cc719bb93c0d210972f9/iOS/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h). Not declared in the [iOS 12.1.2 dump](https://github.com/eziochiu/iOS12.1.2-RuntimeHeaders/blob/84fde6c7be32ad478f981e982551ed559031e0a5/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h). The availability badge reflects the earliest observed iOS declaration, not guaranteed runtime support. iPadOS and Mac Catalyst availability have not been independently verified.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `init(frame:)` may be removed at any time.
