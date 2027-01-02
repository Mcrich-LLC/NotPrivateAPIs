# ``UINavigationController``

@Metadata {
    @TitleHeading("Class")
    @PageColor(blue)
}

A container view controller that defines a stack-based scheme for navigating hierarchical content.

## Overview

A navigation controller is a container view controller that manages one or more contained view controllers in a navigation interface. In this type of interface, only one contained view controller is visible at a time. Selecting an item in the view controller pushes a new view controller onscreen using an animation, hiding the previous view controller. Tapping the back button in the navigation bar at the top of the interface removes the top view controller, thereby revealing the view controller underneath.

Use a navigation interface to mimic the organization of hierarchical data managed by your app. At each level of the hierarchy, you provide an appropriate screen (managed by a custom view controller) to display the content at that level. For example, the first screen of the Settings app presents the user with the list of groups that organize preferences. Selecting a group reveals individual settings and groups of settings for that application. For all but the root view, the navigation controller provides a back button to allow the user to move back up the hierarchy.

To choose the direction and duration of the animation when you show or hide the navigation bar, use the private ``UINavigationController/_setNavigationBarHidden(_:edge:duration:)`` method.

> Warning: Availability of the private members is based on the earliest observed iOS declarations in runtime headers. Exact introduction dates and support on other operating systems may be unknown. Testing is required before production use, and the private members may be removed at any time.

The Swift declarations describe the private Objective-C API in Swift terms. UIKit does not expose these symbols through its public Swift module.

Full Documentation [Here](https://developer.apple.com/documentation/uikit/uinavigationcontroller)

## Credits

 - [Seb Vidal](https://x.com/SebJVidal)

## Topics

### Showing and hiding the navigation bar

- ``UINavigationController/_setNavigationBarHidden(_:edge:duration:)``
