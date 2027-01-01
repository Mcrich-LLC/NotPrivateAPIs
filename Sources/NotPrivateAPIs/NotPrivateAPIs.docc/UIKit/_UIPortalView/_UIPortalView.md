# ``_UIPortalView``

@Metadata {
    @TitleHeading("Class")
    @PageColor(blue)
}

Displays a live mirror of another view.

## Overview

`_UIPortalView` displays the rendered content of another view without duplicating its view hierarchy or repeatedly taking snapshots. A single source can be mirrored in multiple portals, including at different sizes and positions.

Set ``_UIPortalView/sourceView`` to the view you want to mirror. Set ``_UIPortalView/matchesPosition`` and ``_UIPortalView/matchesTransform`` to `false` to position and scale the portal independently, and keep ``_UIPortalView/hidesSourceView`` set to `false` if both the original and the portals should remain visible.

For example, a portal can preview the same animated confetti at different sizes and against different backgrounds, without creating a separate animation for each preview. See [Unrestricted View Replication](https://bryce.co/replicating-views/).

![A single confetti animation mirrored in light and dark previews](_UIPortalView-Confetti.gif)

For another example, a portal can keep shared artwork visible during a transition, as shown in [this Apple Music-style sheet transition](https://x.com/SebJVidal/status/2137806322212929574). See ``_UISheetAnimationController`` for the sheet animation itself. For examples of shared coordinates, reflections and distortion effects, see [this exploration of the class](https://livsycode.com/uikit/exploring-_uiportalview-live-view-replication-without-copying-or-snapshots/).

> Tip: If the content does not need to update while it is mirrored, use the public [snapshotView(afterScreenUpdates:)](https://developer.apple.com/documentation/uikit/uiview/snapshotview%28afterscreenupdates:%29) method instead. For repeated layer content with a uniform transform, see [CAReplicatorLayer](https://developer.apple.com/documentation/quartzcore/careplicatorlayer).

> Warning: It is unknown when `_UIPortalView` will change or be removed. Test it on each version you support before using it in production. The minimum version comes from the earliest runtime header checked, so this API may also exist in earlier versions or on other platforms.

The Swift declarations describe the private Objective-C API in Swift terms. UIKit does not expose these symbols through its public Swift module.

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

- ``_UIPortalView/init(frame:)``
- ``_UIPortalView/init(sourceView:)``

### Source and appearance

- ``_UIPortalView/sourceView``
- ``_UIPortalView/matchesPosition``
- ``_UIPortalView/matchesTransform``
- ``_UIPortalView/matchesAlpha``
- ``_UIPortalView/hidesSourceView``
- ``_UIPortalView/sourceViewAlphaScale``
- ``_UIPortalView/hidesSourceLayerInOtherPortals``
- ``_UIPortalView/allowsBackdropGroups``
- ``_UIPortalView/portalLayer``
- ``_UIPortalView/name``

### Interaction

- ``_UIPortalView/allowsHitTesting``
- ``_UIPortalView/forwardsClientHitTestingToSourceView``

### Internal configuration

- ``_UIPortalView/_geometryFrozen``
- ``_UIPortalView/_isGeometryFrozen()``
- ``_UIPortalView/_setGeometryFrozen(_:)``
- ``_UIPortalView/_additionalAnimatableKeyPaths``
- ``_UIPortalView/_setAdditionalAnimatableKeypaths(_:)``
- ``_UIPortalView/_allowedInContextTransform``
- ``_UIPortalView/_setAllowed(inContextTransform:)``
- ``_UIPortalView/_prefersClientLayer``
- ``_UIPortalView/_setPrefersClientLayer(_:)``
