# ``_UIContextMenuAccessoryConfiguration``

@Metadata {
    @TitleHeading("Structure")
    @PageColor(blue)
}

Describes the placement of a new context menu accessory.

## Overview

Pass the configuration to ``_UIContextMenuAccessoryView/init(frame:configuration:)``. Its fields hold the same values as the properties of ``_UIContextMenuAccessoryView`` with the same names.

The runtime headers show this C structure without a name. The type name used here describes its purpose, and the field names match those properties.

> Warning: It is unknown when `_UIContextMenuAccessoryConfiguration` will change or be removed. Test it on each version you support before using it in production. The minimum version comes from the earliest runtime header checked, so this API may also exist in earlier versions or on other platforms.

## Topics

### Position

- ``_UIContextMenuAccessoryConfiguration/location``
- ``_UIContextMenuAccessoryConfiguration/anchor``
- ``_UIContextMenuAccessoryConfiguration/offset``

### Tracking

- ``_UIContextMenuAccessoryConfiguration/trackingAxis``
