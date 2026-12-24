# \_UISheetAnimationController

@Metadata {
    @TitleHeading("Class")
    @PageColor(blue)
}

Animates a sheet to and from a specified rectangle.

## Overview

Set the sheet's `transitioningDelegate` and return an instance of `_UISheetAnimationController` from its presentation and dismissal animation controller methods. This recreates the docked sheet transition in Mail, as demonstrated in [Seb Vidal's post](https://x.com/SebJVidal/status/2135643319250334067).

Set `sourceFrame` to the dock's frame in window coordinates and set `isReversed` to `false` for presentation and `true` for dismissal. Store the frame before presenting the sheet so dismissal uses the original rectangle even if UIKit transforms the presenting view.

Seb Vidal’s Mail-style demonstration:

![Seb Vidal’s docked sheet expands and collapses](_UISheetAnimationController-Mail-Video.gif)

Swift example below:

![A page sheet expands from and shrinks back into a docked view](_UISheetAnimationController-Video.gif)

Create your own docked view and manage its visibility during the transition. To crossfade its content with the sheet, Seb describes using `addNoninteractiveAnimations:` and `addNoninteractiveCompletion:`. A subclass of `_UISheetAnimationController` can override `animationEnded(_:)` to clean up after the transition.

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
