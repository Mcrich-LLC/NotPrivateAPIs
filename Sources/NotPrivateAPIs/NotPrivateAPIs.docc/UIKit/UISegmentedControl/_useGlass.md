# ``UISegmentedControl/_useGlass()``

@Metadata {
    @TitleHeading("Instance Method")
    @PageColor(red)
}

Returns whether the segmented control uses Liquid Glass.

- Returns: `true` if Liquid Glass is enabled with `_setUseGlass:`. A new segmented control returns `false` in the iOS 27 simulator.

## Overview

Use ``UISegmentedControl/_setUseGlass(_:)`` to change the setting.

> Warning: It is unknown when `_useGlass()` will change or be removed. Test it on each version you support before using it in production.
