# ``_UIPortalView/init(sourceView:)``

@Metadata {
    @TitleHeading("Initializer")
    @PageColor(red)
}

Creates a portal associated with the supplied source view.

- Parameter sourceView: The view whose content the new portal displays.

## Overview

The Objective-C selector is `initWithSourceView:`. The runtime headers declare its parameter as `id`, but the corresponding ``_UIPortalView/sourceView`` property identifies a UIView as the source. The initializer assigns the supplied source. In the iOS 27 simulator, a source with a 140 × 90 point frame produced a portal with a frame of (0, 0, 140, 90). Set the portal’s frame and matching flags to control where the content appears.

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

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `init(sourceView:)` may be removed at any time.
