# _fullDetent

@Metadata {
    @TitleHeading("Type Property")
    @PageColor(green)
}

Creates a detent that lets a sheet fill the screen.

## Overview

Assign `_fullDetent` to a sheet presentation controller's `detents` array to let the sheet fill the screen. In SwiftUI, use a `UIViewControllerRepresentable` in the sheet's background to access and configure the parent sheet presentation controller.

@Video(source: "_fullDetent-Video.mp4", alt: "Vistar’s full-screen sheet demonstration")

> Tip: An Apple Music-style Now Playing transition can now be achieved using only public APIs. Apple Music uses [`ZoomNavigationTransition`](https://developer.apple.com/documentation/swiftui/zoomnavigationtransition) starting in iOS 26. Apply `.navigationTransition(.zoom(sourceID:in:))` to the presented view and `.matchedTransitionSource(id:in:)` to its source view, using the same identifier and namespace.

> Warning: `_fullDetent` is a private API with unknown availability. Test it on each supported OS version before using it in production. Apple may change or remove it in a future release.

For full-screen presentation with interactive dismissal, see <doc:_wantsFullScreen> and <doc:_allowsInteractiveDismissWhenFullScreen>, demonstrated in [vistar’s earlier post](https://x.com/vistar941/status/1920030828165263472).

## Property

Access the detent using key-value coding on `UISheetPresentationController.Detent`, then assign it to the sheet's `detents` array:

```swift
let fullDetent = UISheetPresentationController.Detent.value(forKey: "_fullDetent")
    as! UISheetPresentationController.Detent
sheetPresentationController.detents = [fullDetent]
```

## Example

This example configures the sheet when the embedded view controller is attached to its parent. The public `.presentationBackground(_:)` modifier requires iOS 16.4 or later. Availability of the private `_fullDetent` property still needs to be tested on each supported OS version.

```swift
import SwiftUI
import UIKit

@available(iOS 16.4, *)
struct ContentView: View {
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
            let fullDetent = UISheetPresentationController.Detent.value(forKey: "_fullDetent")
                as! UISheetPresentationController.Detent
            parent?.sheetPresentationController?.detents = [fullDetent]
        }
    }

    func makeUIViewController(context: Context) -> Controller {
        Controller()
    }

    func updateUIViewController(_ uiViewController: Controller, context: Context) {}
}
```

## Credits

- [vistar](https://x.com/vistar941/status/1920030828165263472?a=r6MBgp-6kyDYNAkPso4&s=46)
