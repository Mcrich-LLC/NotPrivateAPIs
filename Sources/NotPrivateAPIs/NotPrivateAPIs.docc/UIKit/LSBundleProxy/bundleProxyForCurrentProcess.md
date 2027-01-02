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

> Warning: It is unknown when `forCurrentProcess()` will change or be removed. Test it on each version you support before using it in production.

## Credits

 - [Bryce Bostwick](https://bryce.co)
