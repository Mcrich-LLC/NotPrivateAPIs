# ``LSApplicationProxy``

@Metadata {
    @TitleHeading("Class")
    @PageColor(blue)
}

Represents an installed app in Launch Services.

## Overview

`LSApplicationProxy` gives access to information about an installed app and to actions that change how the system presents it. Get the proxy for your own app from ``LSBundleProxy/forCurrentProcess()``, then call ``LSApplicationProxy/setAlternateIconName(_:withResult:)`` to change its icon.

The class inherits from ``LSBundleProxy`` and is part of Core Services. Look it up at runtime, because the public SDK does not include its symbol for linking.

> Tip: To change the icon of your app, call the public [setAlternateIconName(_:completionHandler:)](https://developer.apple.com/documentation/uikit/uiapplication/setalternateiconname%28_:completionhandler:%29) method.

> Warning: It is unknown when `LSApplicationProxy` will change or be removed. Test it on each version you support before using it in production. The minimum version comes from the earliest runtime header checked, so this API may also exist in earlier versions or on other platforms.

The Swift declarations describe the private Objective-C API in Swift terms. Core Services does not expose these symbols through its public Swift module.

## Credits

 - [Bryce Bostwick](https://bryce.co)

## Topics

### Alternate icons

- ``LSApplicationProxy/setAlternateIconName(_:withResult:)``
