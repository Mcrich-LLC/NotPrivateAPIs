# ``LSBundleProxy``

@Metadata {
    @TitleHeading("Class")
    @PageColor(blue)
}

Represents a bundle in Launch Services.

## Overview

`LSBundleProxy` is the superclass of ``LSApplicationProxy``, which represents an installed app. Call ``LSBundleProxy/forCurrentProcess()`` to get the proxy for the process that is running.

The class is part of Core Services. Look it up at runtime, because the public SDK does not include its symbol for linking.

> Tip: To read information about your own bundle, use the public [Bundle](https://developer.apple.com/documentation/foundation/bundle) class.

> Warning: It is unknown when `LSBundleProxy` will change or be removed. Test it on each version you support before using it in production. The minimum version comes from the earliest runtime header checked, so this API may also exist in earlier versions or on other platforms.

The Swift declarations describe the private Objective-C API in Swift terms. Core Services does not expose these symbols through its public Swift module.

## Credits

 - [Bryce Bostwick](https://bryce.co)

## Topics

### Getting the current bundle

- ``LSBundleProxy/forCurrentProcess()``

### Superclass

- ``LSResourceProxy``
