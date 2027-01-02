# ``LSBundleProxy/forCurrentProcess()``

@Metadata {
    @TitleHeading("Type Method")
    @PageColor(red)
}

Returns the proxy for the process that is running.

- Returns: The proxy for the current process, or `nil` if it has no bundle.

## Overview

In an app, the method returns an ``LSApplicationProxy``, which you can use to change the app icon. In the iOS 27 simulator, it returned `nil` for a command-line process without a bundle. The runtime headers declare the return type as `id`.

See ``LSApplicationProxy/setAlternateIconName(_:withResult:)`` for a complete example.

The Objective-C selector is `bundleProxyForCurrentProcess`.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `forCurrentProcess()` may be removed at any time.

## Credits

 - [Bryce Bostwick](https://bryce.co)
