# ``_UIPortalView/matchesPosition``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

Controls whether the portal matches the position of its source view.

## Overview

When set to `true`, the portal displays content aligned with the source in a shared coordinate space. For example, several views can display portions of a common background that remain aligned as the views move. When set to `false`, the portal can be placed independently of the source. See [this example of shared coordinates and independent placement](https://livsycode.com/uikit/exploring-_uiportalview-live-view-replication-without-copying-or-snapshots/).

## Default Value

`false` on a newly initialized portal in the iOS 27 simulator.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `matchesPosition` may be removed at any time.
