# ``_UINavigationBarPalette``

@Metadata {
    @TitleHeading("Class")
    @PageColor(blue)
}

Displays a custom view below the contents of a navigation bar.

## Overview

`_UINavigationBarPalette` extends a navigation bar with your own view. Calendar and Fitness show content in the same place, below the title and bar buttons.

![A navigation bar with a custom view below its title](_UINavigationBarPalette-Video)

Create the palette with ``_UINavigationBarPalette/init(contentView:)`` and assign it to ``UINavigationItem/_bottomPalette``. The palette takes the full width of the navigation bar, and the safe area of the view controller grows to include it. Set ``_UINavigationBarPalette/preferredHeight`` to change the height.

> Tip: To display a custom view at the top of a scroll view through public APIs, see [UIScrollEdgeElementContainerInteraction](https://developer.apple.com/documentation/uikit/uiscrolledgeelementcontainerinteraction), which applies a scroll edge effect behind the view.

> Warning: It is unknown when `_UINavigationBarPalette` will change or be removed. Test it on each version you support before using it in production. The minimum version comes from the earliest runtime header checked, so this API may also exist in earlier versions or on other platforms.

The Swift declarations describe the private Objective-C API in Swift terms. UIKit does not expose these symbols through its public Swift module.

## Example

Use `PaletteController` as the root of a `UINavigationController`. The navigation bar keeps its standard height if the class or a selector is unavailable.

```swift
import UIKit

final class PaletteController: UITableViewController {
    override func viewDidLoad() {
        super.viewDidLoad()
        title = "Calendar"
        tableView.register(UITableViewCell.self, forCellReuseIdentifier: "Cell")

        let picker = UISegmentedControl(items: ["Day", "Week", "Month"])
        picker.selectedSegmentIndex = 0
        setPalette(with: picker, height: 50)
    }

    private func setPalette(with view: UIView, height: CGFloat) {
        let container = UIView(frame: CGRect(x: 0, y: 0, width: 0, height: height))
        view.translatesAutoresizingMaskIntoConstraints = false
        container.addSubview(view)
        NSLayoutConstraint.activate([
            view.leadingAnchor.constraint(equalTo: container.layoutMarginsGuide.leadingAnchor),
            view.trailingAnchor.constraint(equalTo: container.layoutMarginsGuide.trailingAnchor),
            view.centerYAnchor.constraint(equalTo: container.centerYAnchor)
        ])

        let initializer = NSSelectorFromString("initWithContentView:")
        let setter = NSSelectorFromString("_setBottomPalette:")
        guard let paletteClass = NSClassFromString("_UINavigationBarPalette") as? UIView.Type,
              paletteClass.instancesRespond(to: initializer),
              navigationItem.responds(to: setter),
              let object = paletteClass.perform(NSSelectorFromString("alloc"))?.takeUnretainedValue() else {
            return
        }
        typealias Initializer = @convention(c) (AnyObject, Selector, UIView) -> Unmanaged<UIView>?
        let initialize = unsafeBitCast(object.method(for: initializer), to: Initializer.self)
        guard let palette = initialize(object, initializer, container)?.takeRetainedValue() else { return }
        navigationItem.perform(setter, with: palette)
    }

    override func tableView(_ tableView: UITableView, numberOfRowsInSection section: Int) -> Int {
        30
    }

    override func tableView(_ tableView: UITableView, cellForRowAt indexPath: IndexPath) -> UITableViewCell {
        let cell = tableView.dequeueReusableCell(withIdentifier: "Cell", for: indexPath)
        var content = cell.defaultContentConfiguration()
        content.text = "Event \(indexPath.row + 1)"
        cell.contentConfiguration = content
        return cell
    }
}
```

## Credits

 - [Seb Vidal](https://x.com/SebJVidal)

## Topics

### Creating a palette

- ``_UINavigationBarPalette/init(contentView:)``
- ``_UINavigationBarPalette/contentView``

### Height

- ``_UINavigationBarPalette/preferredHeight``
- ``_UINavigationBarPalette/minimumHeight``

### Navigation

- ``_UINavigationBarPalette/owningNavigationItem``
- ``_UINavigationBarPalette/isPinned``
- ``_UINavigationBarPalette/_displaysWhenSearchActive``
- ``_UINavigationBarPalette/_setDisplays(whenSearchActive:)``
- ``_UINavigationBarPalette/transitioning``

### Layout

- ``_UINavigationBarPalette/_contentViewMarginType``
- ``_UINavigationBarPalette/_setContentViewMarginType(_:)``
- ``_UINavigationBarPalette/_layoutPriority``
- ``_UINavigationBarPalette/_setLayoutPriority(_:)``
