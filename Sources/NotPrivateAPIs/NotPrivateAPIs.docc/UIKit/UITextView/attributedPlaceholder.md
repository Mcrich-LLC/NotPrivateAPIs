# ``UITextView/attributedPlaceholder()``

@Metadata {
    @TitleHeading("Instance Method")
    @PageColor(red)
}

Returns the text displayed while the text view is empty.

- Returns: The placeholder text, or `nil` if there is no placeholder. A new text view returns `nil` in the iOS 27 simulator.

## Overview

Use ``UITextView/setAttributedPlaceholder(_:)`` to change the placeholder.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `attributedPlaceholder()` may be removed at any time.
