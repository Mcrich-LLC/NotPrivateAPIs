# ``BYDevice``

@Metadata {
    @TitleHeading("Class")
    @PageColor(blue)
}

Describes the hardware features of the device.

## Overview

`BYDevice` reports features such as the Dynamic Island and the Home button. It is part of the private SetupAssistant framework, which you load before you look up the class.

Get the current device from ``BYDevice/current()`` and read its properties. For example, use ``BYDevice/hasDynamicIsland`` instead of comparing the device model with a list that you need to update.

> Tip: To keep content clear of the Dynamic Island or the home indicator, use the public [safeAreaLayoutGuide](https://developer.apple.com/documentation/uikit/uiview/safearealayoutguide) instead of checking for a hardware feature.

> Warning: It is unknown when `BYDevice` will change or be removed. Test it on each version you support before using it in production. The minimum version comes from the earliest runtime header checked, so this API may also exist in earlier versions or on other platforms.

The Swift declarations describe the private Objective-C API in Swift terms. SetupAssistant does not expose these symbols through a public Swift module.

## Example

The function returns `nil` if the framework, the class, or the property is unavailable:

```swift
import Foundation

func deviceFeature(_ name: String) -> Bool? {
    dlopen("/System/Library/PrivateFrameworks/SetupAssistant.framework/SetupAssistant", RTLD_LAZY)
    let currentDevice = NSSelectorFromString("currentDevice")
    guard let deviceClass: AnyObject = NSClassFromString("BYDevice"),
          deviceClass.responds(to: currentDevice),
          let device = deviceClass.perform(currentDevice)?.takeUnretainedValue() as? NSObject,
          device.responds(to: NSSelectorFromString(name)) else { return nil }
    return device.value(forKey: name) as? Bool
}

let hasDynamicIsland = deviceFeature("hasDynamicIsland") ?? false
```

## Topics

### Getting the device

- ``BYDevice/current()``

### Hardware features

- ``BYDevice/hasDynamicIsland``
- ``BYDevice/hasActionButton``
- ``BYDevice/hasCameraButton``
- ``BYDevice/hasHomeButton``

### Device class

- ``BYDevice/type``
- ``BYDevice/size``
- ``BYDevice/mainScreenClass``
