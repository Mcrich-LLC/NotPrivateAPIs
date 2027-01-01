# ``UIAlertController/_headerContentViewController``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

A view controller displayed at the top of the alert.

## Overview

Set this property before presenting the alert to show your own content above the title and message. The content fills the top of the alert and shares its background. Use ``UIAlertController/_separatedHeaderContentViewController`` for a header with its own rounded shape.

For example, the action sheet below displays a calendar above its Cancel button. Lickability described a similar date picker in [a design critique of the Journal app](https://x.com/lickability/status/1775577442117190067).

![A calendar displayed in an action sheet](_headerContentViewController-Video)

Give the view controller's view a height with a constraint or `preferredContentSize`. The alert sets the width. The Objective-C setter is `_setHeaderContentViewController:`.

## Default Value

`nil` on a new alert controller in the iOS 27 simulator.

> Warning: It is unknown exactly which operating systems and versions support this API. Testing is required before production use, and `_headerContentViewController` may be removed at any time.

## Example

Use `CalendarAlertController` as your root view controller. Tap the button to display a calendar in an action sheet.

```swift
import UIKit

final class CalendarAlertController: UIViewController {
    override func viewDidLoad() {
        super.viewDidLoad()
        view.backgroundColor = .systemBackground

        let button = UIButton(type: .system)
        button.setTitle("Show Calendar", for: .normal)
        button.translatesAutoresizingMaskIntoConstraints = false
        button.addTarget(self, action: #selector(showCalendar), for: .touchUpInside)
        view.addSubview(button)
        NSLayoutConstraint.activate([
            button.centerXAnchor.constraint(equalTo: view.centerXAnchor),
            button.centerYAnchor.constraint(equalTo: view.centerYAnchor)
        ])
    }

    @objc private func showCalendar(_ sender: UIButton) {
        let alert = UIAlertController(title: nil, message: nil, preferredStyle: .actionSheet)
        alert.addAction(UIAlertAction(title: "Cancel", style: .cancel))
        alert.popoverPresentationController?.sourceView = sender

        let selector = NSSelectorFromString("_setHeaderContentViewController:")
        if alert.responds(to: selector) {
            alert.perform(selector, with: CalendarViewController())
        }
        present(alert, animated: true)
    }
}

private final class CalendarViewController: UIViewController {
    private let calendarView = UICalendarView()

    override func viewDidLoad() {
        super.viewDidLoad()
        calendarView.translatesAutoresizingMaskIntoConstraints = false
        view.addSubview(calendarView)
        NSLayoutConstraint.activate([
            calendarView.topAnchor.constraint(equalTo: view.topAnchor),
            calendarView.leadingAnchor.constraint(equalTo: view.leadingAnchor),
            calendarView.trailingAnchor.constraint(equalTo: view.trailingAnchor),
            calendarView.bottomAnchor.constraint(equalTo: view.bottomAnchor)
        ])
    }

    override func viewDidLayoutSubviews() {
        super.viewDidLayoutSubviews()
        preferredContentSize.height = calendarView.intrinsicContentSize.height
    }
}
```

## Credits

 - [Seb Vidal](https://x.com/SebJVidal)
