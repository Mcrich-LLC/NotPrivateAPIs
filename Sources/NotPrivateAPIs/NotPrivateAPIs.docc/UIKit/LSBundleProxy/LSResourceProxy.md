# ``LSResourceProxy``

@Metadata {
    @TitleHeading("Class")
    @PageColor(blue)
}

The superclass of Launch Services objects that represent bundles and apps.

## Overview

Use ``LSBundleProxy`` or its subclass ``LSApplicationProxy`` instead of this class. In iOS 8, `LSResourceProxy` inherits from `NSObject`. In later headers, it inherits from the private `_LSQueryResult` class.

> Warning: Availability is based on the earliest observed iOS declarations in runtime headers. Exact introduction dates and support on other operating systems may be unknown. Testing is required before production use, and `LSResourceProxy` may be removed at any time.
