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

> Warning: Availability is based on the earliest observed iOS declarations in runtime headers. Exact introduction dates and support on other operating systems may be unknown. Testing is required before production use, and `LSBundleProxy` may be removed at any time.

The Swift declarations describe the private Objective-C API in Swift terms. Core Services does not expose these symbols through its public Swift module.

## Credits

 - [Bryce Bostwick](https://bryce.co)

## Topics

### Getting the current bundle

- ``LSBundleProxy/forCurrentProcess()``

### Superclass

- ``LSResourceProxy``
