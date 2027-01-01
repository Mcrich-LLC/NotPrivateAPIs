# ``UINavigationItem/_largeTitleTwoLineMode``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

Controls how a long large title uses two lines.

## Overview

Set the mode before the navigation bar displays the item. The title must be large, so also set `prefersLargeTitles` on the navigation bar.

![A large title displayed on two lines](_largeTitleTwoLineMode-Image)

The values have these effects in the iOS 27 simulator:

- `0` displays the title on one line.
- `1` displays the title on two lines at the standard size.
- `2` displays the title on two lines in a smaller size.

The Objective-C setter is `_setLargeTitleTwoLineMode:`. Call it directly, because `setValue(_:forKey:)` does not find a setter that starts with an underscore.

> Tip: To show more text below the large title through public APIs, use [largeSubtitle](https://developer.apple.com/documentation/uikit/uinavigationitem/largesubtitle).

## Default Value

`0` on a newly initialized navigation item in the iOS 27 simulator.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `_largeTitleTwoLineMode` may be removed at any time.

## Example

The extension leaves the title on one line if the setter is unavailable:

```swift
import UIKit

extension UINavigationItem {
    func setLargeTitleTwoLineMode(_ mode: UInt) {
        let selector = NSSelectorFromString("_setLargeTitleTwoLineMode:")
        guard responds(to: selector) else { return }
        typealias Setter = @convention(c) (AnyObject, Selector, UInt) -> Void
        unsafeBitCast(method(for: selector), to: Setter.self)(self, selector, mode)
    }
}

final class TwoLineTitleController: UITableViewController {
    override func viewDidLoad() {
        super.viewDidLoad()
        title = "A long title that needs two lines"
        navigationItem.largeTitleDisplayMode = .always
        navigationItem.setLargeTitleTwoLineMode(1)
    }
}

@MainActor
func makeNavigationController() -> UINavigationController {
    let controller = UINavigationController(rootViewController: TwoLineTitleController())
    controller.navigationBar.prefersLargeTitles = true
    return controller
}
```

## Credits

 - [Seb Vidal](https://x.com/SebJVidal)
