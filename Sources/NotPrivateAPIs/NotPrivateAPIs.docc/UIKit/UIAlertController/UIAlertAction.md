# ``UIAlertAction``

@Metadata {
    @TitleHeading("Class")
    @PageColor(blue)
}

An action that people can take in response to an alert.

## Overview

Use an action to add a button to an alert. Create it with a title, a style, and a handler, then add it with [addAction(_:)](https://developer.apple.com/documentation/uikit/uialertcontroller/addaction%28_:%29).

The private ``UIAlertAction/_action(withContentViewController:style:handler:)`` method creates an action that displays a view controller instead of a title.

> Warning: It is unknown when the private members will change or be removed. Test them on each version you support before using them in production. The minimum versions come from the earliest runtime headers checked, so the members may also exist in earlier versions or on other platforms.

The Swift declarations describe the private Objective-C API in Swift terms. UIKit does not expose these symbols through its public Swift module.

Full Documentation [Here](https://developer.apple.com/documentation/uikit/uialertaction)

## Credits

 - [Seb Vidal](https://x.com/SebJVidal)

## Topics

### Creating an action with custom content

- ``UIAlertAction/_action(withContentViewController:style:handler:)``
- ``UIAlertAction/_action(withContentViewController:style:)``
