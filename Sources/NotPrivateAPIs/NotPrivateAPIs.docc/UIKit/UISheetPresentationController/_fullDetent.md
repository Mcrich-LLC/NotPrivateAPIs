# ``UISheetPresentationController/Detent/_full()``

@Metadata {
    @TitleHeading("Type Method")
    @PageColor(red)
}

Returns a detent that fills the screen.

- Returns: A detent that gives the sheet the full height of the screen.

## Overview

Add the detent to a sheet's `detents` array to let the sheet cover the whole screen. Its identifier is `com.apple.UIKit.full`. In SwiftUI, use a `UIViewControllerRepresentable` in the background of the sheet's content to reach the sheet presentation controller.

![A SwiftUI sheet that covers the whole screen](_fullDetent-Video.gif)

To set full-screen presentation on the controller rather than through its detents, see ``UISheetPresentationController/_wantsFullScreen``.

> Tip: The public [ZoomNavigationTransition](https://developer.apple.com/documentation/swiftui/zoomnavigationtransition) creates an Apple Music-style Now Playing transition. Apply `.navigationTransition(.zoom(sourceID:in:))` to the presented view and `.matchedTransitionSource(id:in:)` to its source view, using the same identifier and namespace.

The Objective-C selector is `_fullDetent`.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `_full()` may be removed at any time.

## Example

The example configures the sheet when the embedded controller is added to its parent. The sheet keeps its standard detents if the method is unavailable.

```swift
import SwiftUI
import UIKit

struct FullSheetView: View {
    @State private var isPresented = false

    var body: some View {
        Button("Show Full Sheet") {
            isPresented = true
        }
        .sheet(isPresented: $isPresented) {
            VStack {
                Text("This is a full sheet")
                    .font(.title)
                    .padding()

                Button("Dismiss") {
                    isPresented = false
                }
                .buttonStyle(.borderedProminent)
            }
            .foregroundStyle(.white)
            .presentationBackground(.pink.gradient)
            .background {
                FullDetentSheetController()
            }
        }
    }
}

private struct FullDetentSheetController: UIViewControllerRepresentable {
    final class Controller: UIViewController {
        override func viewDidLoad() {
            super.viewDidLoad()
            view.backgroundColor = .clear
            view.isUserInteractionEnabled = false
        }

        override func didMove(toParent parent: UIViewController?) {
            super.didMove(toParent: parent)
            let selector = NSSelectorFromString("_fullDetent")
            let detentClass: AnyObject = UISheetPresentationController.Detent.self
            guard detentClass.responds(to: selector),
                  let detent = detentClass.perform(selector)?.takeUnretainedValue()
                    as? UISheetPresentationController.Detent else { return }
            parent?.sheetPresentationController?.detents = [detent]
        }
    }

    func makeUIViewController(context: Context) -> Controller {
        Controller()
    }

    func updateUIViewController(_ uiViewController: Controller, context: Context) {}
}
```

## Credits

 - [ビスター(Vistar)](https://x.com/vistar941)
