# ``_UIViewMaterial``

@Metadata {
    @TitleHeading("Protocol")
    @PageColor(orange)
}

A material that UIKit can use as the background of a view.

## Overview

`UIColor`, `UIVisualEffect`, and ``_UIViewGlass`` conform to this protocol. Assign one of them to ``UISheetPresentationController/_largeBackground`` or ``UISheetPresentationController/_nonLargeBackground`` to change the background of a sheet.

> Warning: It is unknown when `_UIViewMaterial` will change or be removed. Test it on each version you support before using it in production. The minimum version comes from the earliest runtime header checked, so this API may also exist in earlier versions or on other platforms.
