# ``_UIViewMaterial``

@Metadata {
    @TitleHeading("Protocol")
    @PageColor(orange)
}

A material that UIKit can use as the background of a view.

## Overview

`UIColor`, `UIVisualEffect`, and ``_UIViewGlass`` conform to this protocol. Assign one of them to ``UISheetPresentationController/_largeBackground`` or ``UISheetPresentationController/_nonLargeBackground`` to change the background of a sheet.

> Warning: Availability is based on the earliest observed iOS declarations in runtime headers. Exact introduction dates and support on other operating systems may be unknown. Testing is required before production use, and `_UIViewMaterial` may be removed at any time.
