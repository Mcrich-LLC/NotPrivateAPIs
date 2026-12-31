# \_UIPortalView

@Metadata {
    @TitleHeading("Class")
    @PageColor(blue)
}

Displays a live mirror of another view.

## Overview

`_UIPortalView` renders the content of a source view in a second location without creating another copy of its view hierarchy. When the source updates, the portal displays the updated content.

Set `sourceView` to the view you want to mirror, then set `matchesPosition` to `false` to position the portal independently of the source. Keep `hidesSourceView` set to `false` if both views should remain visible.

![The source and portal display the same text and color before and after a change to the source](_UIPortalView-Comparison.png)

For example, a portal can keep shared artwork visible during a transition, as shown in [this Apple Music-style sheet transition](https://x.com/SebJVidal/status/2137806322212929574). See <doc:_UISheetAnimationController> for the sheet animation itself. More details about portal positioning and rendering are available in [this exploration of the class](https://livsycode.com/uikit/exploring-_uiportalview-live-view-replication-without-copying-or-snapshots/).

> Tip: If the content does not need to update while it is mirrored, use the public [snapshotView(afterScreenUpdates:)](https://developer.apple.com/documentation/uikit/uiview/snapshotview%28afterscreenupdates:%29) method instead.

> Warning: The class and the properties used below are present in the [iOS 13.4.1 runtime headers](https://github.com/dlevi309/iOS-Runtime-Headers/blob/ba6ba4d71595f5d1bbf06665d2ccc62ccfe6d3ca/iOS13/System/Library/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h). It is unknown exactly when this class was added and which operating systems and versions support it. Testing is required before production use, and `_UIPortalView` may be removed at any time.

## Example

Use `PortalController` as your root view controller. Tap Change source to update the label's text and background color. The portal displays the same changes without updating its own content.

```swift
import UIKit

@MainActor
final class PortalController: UIViewController {
    private let source = UILabel()
    private var n = 0
    override func viewDidLoad() {
        super.viewDidLoad()
        view.backgroundColor = .systemBackground
        let stack = UIStackView()
        stack.axis = .vertical
        stack.alignment = .center
        stack.spacing = 12
        stack.translatesAutoresizingMaskIntoConstraints = false
        view.addSubview(stack)
        NSLayoutConstraint.activate([
            stack.centerXAnchor.constraint(equalTo: view.centerXAnchor),
            stack.centerYAnchor.constraint(equalTo: view.centerYAnchor)
        ])
        func label(_ text: String) -> UILabel {
            let label = UILabel()
            label.text = text
            label.font = .preferredFont(forTextStyle: .headline)
            return label
        }
        stack.addArrangedSubview(label("Source"))
        source.text = "LIVE 0"
        source.textAlignment = .center
        source.font = UIFont.monospacedSystemFont(ofSize: 34, weight: .bold)
        source.textColor = .white
        source.backgroundColor = .systemBlue
        source.layer.cornerRadius = 16
        source.clipsToBounds = true
        stack.addArrangedSubview(source)
        NSLayoutConstraint.activate([source.widthAnchor.constraint(equalToConstant: 240), source.heightAnchor.constraint(equalToConstant: 92)])
        stack.addArrangedSubview(label("Portal"))
        guard let cls = NSClassFromString("_UIPortalView") as? NSObject.Type,
              let mirror = cls.init() as? UIView,
              mirror.responds(to: NSSelectorFromString("setSourceView:")),
              mirror.responds(to: NSSelectorFromString("setMatchesPosition:")),
              mirror.responds(to: NSSelectorFromString("setHidesSourceView:")) else {
            stack.addArrangedSubview(label("Unavailable"))
            return
        }
        mirror.setValue(false, forKey: "matchesPosition")
        mirror.setValue(false, forKey: "hidesSourceView")
        mirror.setValue(source, forKey: "sourceView")
        mirror.isUserInteractionEnabled = false
        stack.addArrangedSubview(mirror)
        NSLayoutConstraint.activate([mirror.widthAnchor.constraint(equalToConstant: 240), mirror.heightAnchor.constraint(equalToConstant: 92)])
        let button = UIButton(type: .system)
        button.setTitle("Change source", for: .normal)
        button.addTarget(self, action: #selector(changeSource), for: .touchUpInside)
        stack.addArrangedSubview(button)
    }
    @objc private func changeSource() {
        n += 1
        source.text = "LIVE \(n)"
        source.backgroundColor = n.isMultiple(of: 2) ? .systemBlue : .systemPurple
    }
}
```

## Credits

 - [Seb Vidal](https://x.com/SebJVidal)
 - [Livsy Code](https://github.com/Livsy90)
