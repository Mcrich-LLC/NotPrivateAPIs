# ``LSResourceProxy``

@Metadata {
    @TitleHeading("Class")
    @PageColor(blue)
}

The superclass of Launch Services objects that represent bundles and apps.

## Overview

Use ``LSBundleProxy`` or its subclass ``LSApplicationProxy`` instead of this class. In iOS 8, `LSResourceProxy` inherits from `NSObject`. In later headers, it inherits from the private `_LSQueryResult` class.

> Warning: It is unknown when `LSResourceProxy` will change or be removed. Test it on each version you support before using it in production. The minimum version comes from the earliest runtime header checked, so this API may also exist in earlier versions or on other platforms.
