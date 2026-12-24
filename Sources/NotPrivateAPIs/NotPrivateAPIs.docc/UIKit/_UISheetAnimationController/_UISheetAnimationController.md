# \_UISheetAnimationController

@Metadata {
    @TitleHeading("Class")
    @PageColor(blue)
}

Animates a sheet to and from a specified rectangle.

## Overview

Return `_UISheetAnimationController` from a view controller's `transitioningDelegate` to animate a page sheet from a docked view, similar to minimizing and reopening a draft in Mail.

Set `sourceFrame` to the dock's frame in window coordinates and set `isReversed` to `false` for presentation and `true` for dismissal. Store the frame before presenting the sheet so dismissal uses the original rectangle even if UIKit transforms the presenting view.

![A page sheet expands from and shrinks back into a docked view](_UISheetAnimationController-Video.gif)

[Seb Vidal's post](https://x.com/SebJVidal/status/2135643319250334067) describes using `addNoninteractiveAnimations:` and `addNoninteractiveCompletion:` to animate between the dock and sheet content, and overriding `animationEnded(_:)` for cleanup. [NativeView's docked sheet implementation](https://github.com/nativeview/nativeview/commit/6c93c9be072949992ba2776f8e72d485af1964bc) uses these techniques with snapshots to crossfade the content.

> Tip: To implement a similar animation using public APIs, create a custom [UIViewControllerAnimatedTransitioning](https://developer.apple.com/documentation/uikit/uiviewcontrolleranimatedtransitioning) animator and return it from a [UIViewControllerTransitioningDelegate](https://developer.apple.com/documentation/uikit/uiviewcontrollertransitioningdelegate).

> Warning: `_UISheetAnimationController` is a private API with unknown availability. Test it on each supported OS version before using it in production. Apple may change or remove it in a future release.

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
 - [Samuel Scheit](https://github.com/samuelscheit)
