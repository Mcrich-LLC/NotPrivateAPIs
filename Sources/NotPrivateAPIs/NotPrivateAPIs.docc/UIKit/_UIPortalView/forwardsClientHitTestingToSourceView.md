# ``_UIPortalView/forwardsClientHitTestingToSourceView``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

Controls whether client hit testing is forwarded to the source view.

## Overview

This flag is separate from ``_UIPortalView/allowsHitTesting``. With a UIButton as the source, a direct call to `hitTest(_:with:)` with a point inside the portal and a nil event returned the source button when this flag was `true`, and returned the portal itself when it was `false`. This was observed on iOS 27. Normal touch delivery and behavior across view hierarchies have not been verified.

## Default Value

`false` on a newly initialized portal in the iOS 27 simulator.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `forwardsClientHitTestingToSourceView` may be removed at any time.
