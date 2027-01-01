# ``_UIContextMenuAccessoryView/init(frame:configuration:)``

@Metadata {
    @TitleHeading("Initializer")
    @PageColor(red)
}

Creates an accessory with a frame and a configuration.

- Parameter frame: The frame of the accessory. UIKit uses its size and moves the accessory to the anchor.
- Parameter configuration: The location, anchor, offset, and tracking axis.

## Overview

The configuration holds the same values as ``_UIContextMenuAccessoryView/location``, ``_UIContextMenuAccessoryView/anchor``, ``_UIContextMenuAccessoryView/offset``, and ``_UIContextMenuAccessoryView/trackingAxis``. See ``_UIContextMenuAccessoryConfiguration`` for its fields.

You can also create the view with `initWithFrame:` and set each property, as shown in the ``_UIContextMenuAccessoryView`` example.

> Warning: It is unknown when `init(frame:configuration:)` will change or be removed. Test it on each version you support before using it in production.
