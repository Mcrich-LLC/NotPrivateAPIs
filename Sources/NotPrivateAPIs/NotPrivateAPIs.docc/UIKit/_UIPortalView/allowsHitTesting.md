# ``_UIPortalView/allowsHitTesting``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

Controls whether the portal participates in hit testing.

## Overview

This flag is separate from ``_UIPortalView/forwardsClientHitTestingToSourceView``. In a direct invocation of the portal’s `hitTest(_:with:)` on iOS 27, the portal returned a hit even when this flag was `false`. The property’s effect on normal UIKit event delivery has not been verified. Disable the inherited `isUserInteractionEnabled` property on a purely decorative portal.

## Default Value

`false` on a newly initialized portal in the iOS 27 simulator.

> Warning: It is unknown when `allowsHitTesting` will change or be removed. Test it on each version you support before using it in production.
