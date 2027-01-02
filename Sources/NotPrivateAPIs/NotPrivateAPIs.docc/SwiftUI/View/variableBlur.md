# ``SwiftUICore/View/variableBlur(maxRadius:mask:opaque:)``

@Metadata {
    @TitleHeading("Instance Method")
    @PageColor(red)
}

Blurs a view by an amount that varies with a mask.

- Parameter maxRadius: The radius of the blur where the mask is opaque.
- Parameter mask: An image with an alpha channel that controls the blur.
- Parameter opaque: `true` to keep the edges of the view solid, or `false` to let them blur into transparency.
- Returns: A view with a variable blur.

## Overview

Use a variable blur to fade content out of focus toward an edge. For example, blur the top of a scroll view so that content becomes sharp as it moves down the screen.

![Xcode code that applies a variable blur, next to a preview of a form that is blurred at the top](SwiftUI-variableBlur-Image)

The alpha channel of the mask sets the strength of the blur. An opaque area uses the maximum radius, and a clear area stays sharp. SwiftUI stretches the mask to fit the view.

Apply [compositingGroup()](https://developer.apple.com/documentation/swiftui/view/compositinggroup%28%29) first if the view contains other views. Without it, each child gets its own copy of the mask.

> Important: SwiftUI exports the symbol for this modifier but leaves it out of the public interface, so a call to it does not compile with the standard SDK. Add the declaration to a copy of SwiftUI's `.swiftinterface` file, as described in [Sam Henri Gold's post](https://twitter.com/samhenrigold/status/1786399498308059482), or use [SwiftUI-HiddenAPI](https://github.com/Wouter01/SwiftUI-HiddenAPI).

> Tip: To apply the same blur to a whole view, use the public [blur(radius:opaque:)](https://developer.apple.com/documentation/swiftui/view/blur%28radius:opaque:%29) modifier.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `variableBlur(maxRadius:mask:opaque:)` may be removed at any time.

## Example

This example needs an interface that declares the modifier. It draws a mask that fades from opaque to clear, so the blur is strongest at the top.

```swift
import SwiftUI

struct VariableBlurView: View {
    private let mask = UIGraphicsImageRenderer(size: CGSize(width: 1, height: 200)).image { context in
        let colors = [UIColor.black.cgColor, UIColor.clear.cgColor] as CFArray
        let gradient = CGGradient(colorsSpace: nil, colors: colors, locations: [0, 1])!
        context.cgContext.drawLinearGradient(gradient, start: .zero, end: CGPoint(x: 0, y: 200), options: [])
    }

    var body: some View {
        VStack(spacing: 12) {
            ForEach(1..<11) { number in
                Text("Row \(number)")
                    .font(.title2)
                    .frame(maxWidth: .infinity)
            }
        }
        .padding()
        .background(.yellow.gradient)
        .compositingGroup()
        .variableBlur(maxRadius: 12, mask: Image(uiImage: mask), opaque: true)
    }
}
```

## Credits

 - [Sam Henri Gold](https://twitter.com/samhenrigold)
