# ``_UIContextMenuAccessoryConfiguration``

@Metadata {
    @TitleHeading("Structure")
    @PageColor(blue)
}

Describes the placement of a new context menu accessory.

## Overview

Pass the configuration to ``_UIContextMenuAccessoryView/init(frame:configuration:)``. Its fields hold the same values as the properties of ``_UIContextMenuAccessoryView`` with the same names.

The runtime headers show this C structure without a name. The type name used here describes its purpose, and the field names match those properties.

> Warning: Availability is based on the earliest observed iOS declarations in runtime headers. Exact introduction dates and support on other operating systems may be unknown. Testing is required before production use, and `_UIContextMenuAccessoryConfiguration` may be removed at any time.

## Topics

### Position

- ``_UIContextMenuAccessoryConfiguration/location``
- ``_UIContextMenuAccessoryConfiguration/anchor``
- ``_UIContextMenuAccessoryConfiguration/offset``

### Tracking

- ``_UIContextMenuAccessoryConfiguration/trackingAxis``
