# \_UISheetAnimationController

@Metadata {
    @TitleHeading("Class")
    @PageColor(blue)
}

Animates a sheet to and from a specified rectangle.

## Overview

`_UISheetAnimationController` animates a sheet expanding from a specified rectangle and collapsing back into it. Apple uses this transition in [Mail](https://x.com/SebJVidal/status/2135643319250334067) to minimize and reopen the compose sheet.

![Mail-style docked sheet transition](_UISheetAnimationController-Mail-Video.gif)

To use this animation in your own app, return an instance of `_UISheetAnimationController` from `animationController(forPresented:presenting:source:)` and `animationController(forDismissed:)` in the sheet's `UIViewControllerTransitioningDelegate`.

Set `sourceFrame` to the docked view's frame in the window's coordinate space. For dismissal, set `isReversed` to `true`. Keep the original source frame as the presenting view may be scaled while the sheet is open.

![A sheet animating to and from a docked view](_UISheetAnimationController-Video.gif)

For example, [this Apple Music-style transition](https://x.com/SebJVidal/status/2137806322212929574) combines the animation controller with <doc:_UIPortalView> to share album artwork between the mini player and the Now Playing sheet.

The animation controller does not create the docked view. You must create it and show or hide it during the transition. Use `addNoninteractiveAnimations:` to crossfade the content of the docked view and the sheet. Use `addNoninteractiveCompletion:` or override `animationEnded(_:)` in a subclass to clean up after the transition.

> Tip: To implement a similar animation using public APIs, create a custom [UIViewControllerAnimatedTransitioning](https://developer.apple.com/documentation/uikit/uiviewcontrolleranimatedtransitioning) animator and return it from a [UIViewControllerTransitioningDelegate](https://developer.apple.com/documentation/uikit/uiviewcontrollertransitioningdelegate).

> Warning: The class, `sourceFrame`, and `isReversed` are present in the [iOS 13.4.1 runtime headers](https://github.com/dlevi309/iOS-Runtime-Headers/blob/ba6ba4d71595f5d1bbf06665d2ccc62ccfe6d3ca/iOS13/System/Library/PrivateFrameworks/UIKitCore.framework/_UISheetAnimationController.h). The two additive animation and completion methods are listed in the [iOS 18.2 runtime headers](https://github.com/qingralf/iOS18-Runtime-Headers/blob/cfdd406d3a0bbac8473571dda5482e155b1cc402/PrivateFrameworks/UIKitCore.framework/_UISheetAnimationController.h). It is unknown exactly when this class and its methods were added and which operating systems and versions support them. Testing is required before production use, and `_UISheetAnimationController` may be removed at any time.

## Example

Use `DockViewController` as your root view controller. If the class or selectors are unavailable, the delegate returns `nil` and UIKit uses its normal sheet animation.

```swift
import UIKit
import ObjectiveC

@MainActor
final class DockTransition: NSObject, UIViewControllerTransitioningDelegate {
    weak var dock: UIView?
    var sourceFrame = CGRect.zero

    private func animator(reversed: Bool) -> UIViewControllerAnimatedTransitioning? {
        guard let cls = NSClassFromString("_UISheetAnimationController") as? NSObject.Type else {
            return nil
        }
        let object = cls.init()
        let frameSelector = NSSelectorFromString("setSourceFrame:")
        let reversedSelector = NSSelectorFromString("setIsReversed:")
        guard object.responds(to: frameSelector), object.responds(to: reversedSelector),
              let animator = object as? UIViewControllerAnimatedTransitioning else {
            return nil
        }
        typealias SetFrame = @convention(c) (AnyObject, Selector, CGRect) -> Void
        typealias SetReversed = @convention(c) (AnyObject, Selector, Bool) -> Void
        unsafeBitCast(object.method(for: frameSelector), to: SetFrame.self)(object, frameSelector, sourceFrame)
        unsafeBitCast(object.method(for: reversedSelector), to: SetReversed.self)(object, reversedSelector, reversed)
        return animator
    }

    func animationController(forPresented presented: UIViewController, presenting: UIViewController, source: UIViewController) -> UIViewControllerAnimatedTransitioning? {
        if let dock { sourceFrame = dock.convert(dock.bounds, to: nil) }
        return animator(reversed: false)
    }

    func animationController(forDismissed dismissed: UIViewController) -> UIViewControllerAnimatedTransitioning? {
        animator(reversed: true)
    }
}

@MainActor
final class DockViewController: UIViewController {
    let transition = DockTransition()
    let dock = UIButton(type: .system)
    override func viewDidLoad() {
        super.viewDidLoad()
        view.backgroundColor = .systemBackground
        dock.setTitle("Open draft", for: .normal)
        dock.backgroundColor = .systemBlue
        dock.tintColor = .white
        dock.layer.cornerRadius = 20
        dock.translatesAutoresizingMaskIntoConstraints = false
        dock.addTarget(self, action: #selector(open), for: .touchUpInside)
        view.addSubview(dock)
        NSLayoutConstraint.activate([
            dock.leadingAnchor.constraint(equalTo: view.safeAreaLayoutGuide.leadingAnchor, constant: 16),
            dock.trailingAnchor.constraint(equalTo: view.safeAreaLayoutGuide.trailingAnchor, constant: -16),
            dock.bottomAnchor.constraint(equalTo: view.safeAreaLayoutGuide.bottomAnchor),
            dock.heightAnchor.constraint(equalToConstant: 55)
        ])
        transition.dock = dock
    }

    @objc func open() {
        let body = UIViewController()
        body.view.backgroundColor = .systemBlue
        let close = UIButton(type: .system)
        close.setTitle("Close draft", for: .normal)
        close.tintColor = .white
        close.translatesAutoresizingMaskIntoConstraints = false
        close.addAction(UIAction { [weak body] _ in body?.dismiss(animated: true) }, for: .touchUpInside)
        body.view.addSubview(close)
        NSLayoutConstraint.activate([
            close.centerXAnchor.constraint(equalTo: body.view.centerXAnchor),
            close.centerYAnchor.constraint(equalTo: body.view.centerYAnchor)
        ])
        body.modalPresentationStyle = .pageSheet
        body.transitioningDelegate = transition
        present(body, animated: true)
    }
}
```

## Credits

 - [Seb Vidal](https://x.com/SebJVidal)
