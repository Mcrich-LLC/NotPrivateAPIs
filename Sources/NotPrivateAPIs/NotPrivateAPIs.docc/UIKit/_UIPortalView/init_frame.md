# ``_UIPortalView/init(frame:)``

@Metadata {
    @TitleHeading("Initializer")
    @PageColor(red)
}

Creates a portal with the given frame.

- Parameter frame: The portal’s initial rectangle in its superview’s coordinate space.

## Overview

The source can be assigned after initialization through ``_UIPortalView/sourceView``. A portal inherits the public UIView frame initializer. The availability badge refers to the portal-specific override rather than the inherited UIView initializer.

## Example

In Objective-C:

```objc
Class cls = NSClassFromString(@"_UIPortalView");
UIView *portal = [[cls alloc] initWithFrame:CGRectMake(0, 0, 160, 100)];
```

From Swift, you can create the view through its Objective-C class and set its frame separately. See the complete example on ``_UIPortalView``.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `init(frame:)` may be removed at any time.
