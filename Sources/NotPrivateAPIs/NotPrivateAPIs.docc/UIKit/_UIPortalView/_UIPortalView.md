# \_UIPortalView

@Metadata {
    @TitleHeading("Class")
    @Available(iOS, introduced: "12.0")
    @PageColor(blue)
}

Displays a live mirror of another view.

## Declaration

Swift equivalent:

```swift
class _UIPortalView: UIView
```

Objective-C:

```objc
@interface _UIPortalView : UIView
@end
```

## Overview

`_UIPortalView` displays the rendered content of another view without duplicating its view hierarchy or repeatedly taking snapshots. A single source can be mirrored in multiple portals, including at different sizes and positions.

Set <doc:sourceView> to the view you want to mirror. Set <doc:matchesPosition> and <doc:matchesTransform> to `false` to position and scale the portal independently, and keep <doc:hidesSourceView> set to `false` if both the original and the portals should remain visible.

For example, a portal can preview the same animated confetti at different sizes and against different backgrounds, without creating a separate animation for each preview. See [Unrestricted View Replication](https://bryce.co/replicating-views/).

![A single confetti animation mirrored in light and dark previews](_UIPortalView-Confetti.gif)

For another example, a portal can keep shared artwork visible during a transition, as shown in [this Apple Music-style sheet transition](https://x.com/SebJVidal/status/2137806322212929574). See <doc:_UISheetAnimationController> for the sheet animation itself. For examples of shared coordinates, reflections and distortion effects, see [this exploration of the class](https://livsycode.com/uikit/exploring-_uiportalview-live-view-replication-without-copying-or-snapshots/).

> Tip: If the content does not need to update while it is mirrored, use the public [snapshotView(afterScreenUpdates:)](https://developer.apple.com/documentation/uikit/uiview/snapshotview%28afterscreenupdates:%29) method instead. For repeated layer content with a uniform transform, see [CAReplicatorLayer](https://developer.apple.com/documentation/quartzcore/careplicatorlayer).

> Warning: The class appears in the iOS 12.0 runtime headers. It is unknown exactly which operating systems and versions support it. Testing is required before production use, and `_UIPortalView` may be removed at any time.

The Swift declarations on the reference pages describe the private Objective-C API in Swift terms. UIKit does not expose these symbols through its public Swift module.

## Version History

The availability badges show the earliest iOS version in which the declaration was observed. They do not guarantee behavior or prove that a declaration was absent from every earlier release. DocC also derives iPadOS and Mac Catalyst badges from the iOS version, but their availability has not been independently verified.

| Version | Observed changes |
| --- | --- |
| [iOS 12.0](https://github.com/nst/iOS-Runtime-Headers/blob/fbb634c78269b0169efdead80955ba64eaaa2f21/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h) | Class, source view, matching flags, backdrop groups, source visibility, and portal layer. |
| [iOS 13.0](https://github.com/LeoNatan/Apple-Runtime-Headers/blob/4614425d614004f6d215cc719bb93c0d210972f9/iOS/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h) | Portal-specific frame initializer and `allowsHitTesting`. |
| [iOS 13.2](https://github.com/LeoNatan/Apple-Runtime-Headers/blob/bda9159540b4bfb2a8ce2ec769989d357a02393f/iOS/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h) | `forwardsClientHitTestingToSourceView`. |
| [iOS 13.4 beta](https://github.com/LeoNatan/Apple-Runtime-Headers/blob/923bbccc77536d4cb4794c42ab92f24530d0efa8/iOS/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h) / [13.4.1](https://github.com/dlevi309/iOS-Runtime-Headers/blob/ba6ba4d71595f5d1bbf06665d2ccc62ccfe6d3ca/iOS13/System/Library/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h) | `initWithSourceView:`, `name`, `_geometryFrozen`, overrides for frame, bounds, center, and visibility. These are not declared in the [13.3 dump](https://github.com/LeoNatan/Apple-Runtime-Headers/blob/22c425c83b95624ed5414554de7bff01d69c8e09/iOS/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h). |
| [iOS 18.2 (dump label)](https://github.com/qingralf/iOS18-Runtime-Headers/blob/cfdd406d3a0bbac8473571dda5482e155b1cc402/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h) | Multilayer delegate conformance, `_additionalAnimatableKeyPaths`, `_allowedInContextTransform` and `_prefersClientLayer`. |
| [iOS 26.0-era dump](https://github.com/qingralf/iOS26-Runtime-Headers/blob/cbf1d4c4122f3c6807eba36693581882640e5c6c/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h) | `sourceViewAlphaScale`, `hidesSourceLayerInOtherPortals` and the internal coordinate-mapping selector `_pointInSourceViewForPoint:`. |

The [iOS 27.3 simulator headers](https://github.com/LeoNatan/Apple-Runtime-Headers/blob/9b8ca65d5d6f46d3c2d33f927a0b3fd43bc93164/iOS/PrivateFrameworks/UIKitCore.framework/_UIPortalView.h) still declare the listed properties and initializers.

### Other Internal Methods

The following internal methods are also declared in the later headers. Their call contracts have not been verified. Standard UIView overrides such as `hitTest(_:with:)` and `setFrame:` are not listed separately.

| Objective-C declaration | Earliest observed |
| --- | --- |
| `- (void)_outermostLayerDidChange:(id)layer` | 18.2 |
| `- (BOOL)_shouldAnimatePropertyWithKey:(id)key` | 18.2 |
| `- (id)_sourceViewIfPortal` | 18.2 |
| `- (void)_updateSourceLayer` | 18.2 |
| `- (CGPoint)_pointInSourceViewForPoint:(CGPoint)point` | 26.0 |

## Example

Use `PortalController` as your root view controller. The original view owns the confetti particles and applies the animation once. Two independently scaled portals display the same animated content.

```swift
import UIKit

@MainActor
final class PortalController: UIViewController {
    private let source = UIView(frame: CGRect(x: 0, y: 0, width: 240, height: 180))
    private var previews: [UIView] = []
    private let content = UIView()
    private let colors: [UIColor] = [.systemPink, .systemOrange, .systemYellow, .systemTeal, .systemPurple, .systemBlue]

    override func viewDidLoad() {
        super.viewDidLoad()
        view.backgroundColor = .systemGroupedBackground
        view.addSubview(content)
        content.frame.size = CGSize(width: 340, height: 480)

        let title = label("Confetti preview", size: 28, weight: .bold)
        title.frame = CGRect(x: 0, y: 0, width: 340, height: 36)
        content.addSubview(title)
        let subtitle = label("One animation, three live views", size: 15)
        subtitle.textColor = .secondaryLabel
        subtitle.frame = CGRect(x: 0, y: 40, width: 340, height: 24)
        content.addSubview(subtitle)

        let originalCard = card(frame: CGRect(x: 50, y: 82, width: 240, height: 180), color: .secondarySystemGroupedBackground)
        source.clipsToBounds = true
        originalCard.addSubview(source)
        let sourceLabel = label("Source view", size: 14, weight: .semibold)
        sourceLabel.frame = CGRect(x: 0, y: 268, width: 340, height: 24)
        content.addSubview(sourceLabel)

        for (index, color) in [UIColor.white, UIColor(white: 0.13, alpha: 1)].enumerated() {
            let x = CGFloat(index) * 174
            let previewCard = card(frame: CGRect(x: x, y: 316, width: 166, height: 124), color: color)
            if let portal = makePortal() {
                portal.bounds = source.bounds
                portal.center = CGPoint(x: 83, y: 62)
                portal.transform = CGAffineTransform(scaleX: 0.62, y: 0.62)
                previewCard.addSubview(portal)
                previews.append(portal)
            }
            let caption = label(index == 0 ? "Light portal" : "Dark portal", size: 14, weight: .semibold)
            caption.frame = CGRect(x: x, y: 446, width: 166, height: 24)
            content.addSubview(caption)
        }
        addConfetti()
    }

    override func viewDidLayoutSubviews() {
        super.viewDidLayoutSubviews()
        content.center = CGPoint(x: view.bounds.midX, y: view.bounds.midY)
    }

    private func makePortal() -> UIView? {
        guard let cls = NSClassFromString("_UIPortalView") as? NSObject.Type,
              let portal = cls.init() as? UIView else { return nil }
        let options: [String: Bool] = [
            "matchesPosition": false,
            "matchesTransform": false,
            "hidesSourceView": false
        ]
        guard portal.responds(to: NSSelectorFromString("setSourceView:")),
              options.keys.allSatisfy({ portal.responds(to: NSSelectorFromString("set" + $0.prefix(1).uppercased() + $0.dropFirst() + ":")) }) else {
            return nil
        }
        for (key, value) in options { portal.setValue(value, forKey: key) }
        portal.setValue(source, forKey: "sourceView")
        portal.isUserInteractionEnabled = false
        return portal
    }

    private func label(_ text: String, size: CGFloat, weight: UIFont.Weight = .regular) -> UILabel {
        let label = UILabel()
        label.text = text
        label.font = .systemFont(ofSize: size, weight: weight)
        label.textAlignment = .center
        return label
    }

    private func card(frame: CGRect, color: UIColor) -> UIView {
        let card = UIView(frame: frame)
        card.backgroundColor = color
        card.layer.cornerRadius = 20
        card.clipsToBounds = true
        content.addSubview(card)
        return card
    }

    private func addConfetti() {
        let icon = UILabel(frame: CGRect(x: 80, y: 78, width: 80, height: 80))
        icon.text = "🎉"
        icon.font = .systemFont(ofSize: 64)
        icon.textAlignment = .center
        source.addSubview(icon)

        // Only the source owns the particles. Each portal displays the same animation.
        for index in 0..<28 {
            let particle = CALayer()
            particle.bounds = CGRect(x: 0, y: 0, width: 7, height: index.isMultiple(of: 3) ? 7 : 12)
            particle.cornerRadius = 2
            particle.backgroundColor = colors[index % colors.count].cgColor
            particle.position = CGPoint(x: 120, y: 105)
            source.layer.addSublayer(particle)

            let endX = CGFloat((index * 73) % 216) + 12
            let peakY = CGFloat((index * 31) % 45) + 8
            let path = CAKeyframeAnimation(keyPath: "position")
            path.values = [
                CGPoint(x: 120, y: 105),
                CGPoint(x: (120 + endX) / 2, y: peakY),
                CGPoint(x: endX, y: 186)
            ].map { NSValue(cgPoint: $0) }
            path.keyTimes = [0, 0.35, 1]
            let rotation = CABasicAnimation(keyPath: "transform.rotation")
            rotation.fromValue = 0
            rotation.toValue = Double(index.isMultiple(of: 2) ? 1 : -1) * .pi * 3
            let opacity = CAKeyframeAnimation(keyPath: "opacity")
            opacity.values = [0, 1, 1, 0]
            opacity.keyTimes = [0, 0.06, 0.82, 1]
            let animation = CAAnimationGroup()
            animation.animations = [path, rotation, opacity]
            animation.duration = 2.1
            path.duration = animation.duration
            rotation.duration = animation.duration
            opacity.duration = animation.duration
            animation.beginTime = CACurrentMediaTime() + Double(index % 8) * 0.075
            animation.repeatCount = .infinity
            particle.add(animation, forKey: "confetti")
        }
    }
}
```

## Credits

 - [Bryce Bostwick](https://bryce.co)
 - [Seb Vidal](https://x.com/SebJVidal)
 - [Livsy Code](https://github.com/Livsy90)

## Topics

### Initializers

- <doc:init_frame>
- <doc:init_sourceView>

### Source and appearance

- <doc:sourceView>
- <doc:matchesPosition>
- <doc:matchesTransform>
- <doc:matchesAlpha>
- <doc:hidesSourceView>
- <doc:sourceViewAlphaScale>
- <doc:hidesSourceLayerInOtherPortals>
- <doc:allowsBackdropGroups>
- <doc:portalLayer>
- <doc:name>

### Interaction

- <doc:allowsHitTesting>
- <doc:forwardsClientHitTestingToSourceView>

### Internal configuration

- <doc:_geometryFrozen>
- <doc:_additionalAnimatableKeyPaths>
- <doc:_allowedInContextTransform>
- <doc:_prefersClientLayer>
