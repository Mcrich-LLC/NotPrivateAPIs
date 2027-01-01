# init(sourceView:)

@Metadata {
    @TitleHeading("Initializer")
    @Available(iOS, introduced: "13.4")
    @PageColor(red)
}

Creates a portal associated with the supplied source view.

## Declaration

Swift equivalent:

```swift
init(sourceView: UIView)
```

Objective-C:

```objc
- (id)initWithSourceView:(id)sourceView;
```

## Parameters

- `sourceView`: The view whose content the new portal displays.

## Overview

The Objective-C selector is `initWithSourceView:`. The runtime headers declare its parameter as `id`, but the corresponding <doc:sourceView> property identifies a UIView as the source. The initializer assigns the supplied source. In the iOS 27 simulator, a source with a 140 × 90 point frame produced a portal with a frame of (0, 0, 140, 90). Set the portal’s frame and matching flags to control where the content appears.

## Example

With a declaration visible to the Objective-C compiler, initialize the portal using the source directly:

```objc
@interface UIView (PortalInitializer)
- (instancetype)initWithSourceView:(UIView *)sourceView;
@end

Class cls = NSClassFromString(@"_UIPortalView");
if ([cls instancesRespondToSelector:@selector(initWithSourceView:)]) {
    UIView *portal = [[cls alloc] initWithSourceView:sourceView];
    // Configure the portal and add it to your view hierarchy.
}
```

The class example shows how to initialize without this selector from Swift.

## Availability

Present in the [iOS 13.4 beta simulator headers](https://github.com/LeoNatan/Apple-Runtime-Headers/blob/923bbccc77536d4cb4794c42ab92f24530d0efa8/iOS/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h) and the [iOS 13.4.1 device headers](https://github.com/dlevi309/iOS-Runtime-Headers/blob/ba6ba4d71595f5d1bbf06665d2ccc62ccfe6d3ca/iOS13/System/Library/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h), but not declared in the [iOS 13.3 dump](https://github.com/LeoNatan/Apple-Runtime-Headers/blob/22c425c83b95624ed5414554de7bff01d69c8e09/iOS/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h). The availability badge reflects the earliest observed iOS declaration, not guaranteed runtime support. iPadOS and Mac Catalyst availability have not been independently verified.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `init(sourceView:)` may be removed at any time.
