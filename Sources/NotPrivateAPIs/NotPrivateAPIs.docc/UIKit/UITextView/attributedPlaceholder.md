# ``UITextView/attributedPlaceholder()``

@Metadata {
    @TitleHeading("Instance Method")
    @PageColor(red)
}

Returns the text displayed while the text view is empty.

- Returns: The placeholder text, or `nil` if there is no placeholder. A new text view returns `nil` in the iOS 27 simulator.

## Overview

Use ``UITextView/setAttributedPlaceholder(_:)`` to change the placeholder.

> Warning: It is unknown when `attributedPlaceholder()` will change or be removed. Test it on each version you support before using it in production.
