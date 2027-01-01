# ``UIAlertAction``

@Metadata {
    @TitleHeading("Class")
    @PageColor(blue)
}

An action that people can take in response to an alert.

## Overview

Use an action to add a button to an alert. Create it with a title, a style, and a handler, then add it with [addAction(_:)](https://developer.apple.com/documentation/uikit/uialertcontroller/addaction%28_:%29).

The private ``UIAlertAction/_action(withContentViewController:style:handler:)`` method creates an action that displays a view controller instead of a title.

> Warning: Availability of the private members is based on the earliest observed iOS declarations in runtime headers. Exact introduction dates and support on other operating systems may be unknown. Testing is required before production use, and the private members may be removed at any time.

The Swift declarations describe the private Objective-C API in Swift terms. UIKit does not expose these symbols through its public Swift module.

Full Documentation [Here](https://developer.apple.com/documentation/uikit/uialertaction)

## Credits

 - [Seb Vidal](https://x.com/SebJVidal)

## Topics

### Creating an action with custom content

- ``UIAlertAction/_action(withContentViewController:style:handler:)``
- ``UIAlertAction/_action(withContentViewController:style:)``
