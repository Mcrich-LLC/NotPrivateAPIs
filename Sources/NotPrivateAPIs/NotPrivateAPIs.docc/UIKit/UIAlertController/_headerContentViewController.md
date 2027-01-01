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

Use `ViewController` as your root view controller. Tap the button to display a calendar in an action sheet.

```swift
import UIKit

class ViewController: UIViewController {
    // MARK: - init(nibName:bundle:)
    override init(nibName: String?, bundle: Bundle?) {
        super.init(nibName: nibName, bundle: bundle)
        
        let button = UIButton(type: .system)
        button.setTitle("Show Calendar", for: .normal)
        button.translatesAutoresizingMaskIntoConstraints = false
        button.addTarget(self, action: #selector(showAlertController), for: .touchUpInside)
        
        view.addSubview(button)
        
        NSLayoutConstraint.activate([
            button.centerXAnchor.constraint(equalTo: view.centerXAnchor),
            button.centerYAnchor.constraint(equalTo: view.centerYAnchor)
        ])
    }
    
    // MARK: - init(coder:)
    required init?(coder: NSCoder) {
        fatalError("init(coder:) has not been implemented")
    }
    
    // MARK: - Private Methods
    @objc private func showAlertController(_ sender: UIButton) {
        let selector = NSSelectorFromString("_setHeaderContentViewController:")
        let headerContentViewController = CalendarViewController()
        
        let alertController = UIAlertController(title: nil, message: nil, preferredStyle: .actionSheet)
        alertController.perform(selector, with: headerContentViewController)
        alertController.addAction(UIAlertAction(title: "Cancel", style: .cancel) { _ in})
        
        present(alertController, animated: true)
    }
}

class CalendarViewController: UIViewController {
    // MARK: - Private Properties
    private var calendarView: UICalendarView!
    
    // MARK: - init(nibName:bundle:)
    override init(nibName: String?, bundle: Bundle?) {
        super.init(nibName: nibName, bundle: bundle)
        
        calendarView = UICalendarView()
        calendarView.translatesAutoresizingMaskIntoConstraints = false
        
        view.addSubview(calendarView)
        
        NSLayoutConstraint.activate([
            calendarView.topAnchor.constraint(equalTo: view.topAnchor),
            calendarView.leadingAnchor.constraint(equalTo: view.leadingAnchor),
            calendarView.trailingAnchor.constraint(equalTo: view.trailingAnchor),
            calendarView.bottomAnchor.constraint(equalTo: view.bottomAnchor)
        ])
    }
    
    // MARK: - init(coder:)
    required init?(coder: NSCoder) {
        fatalError("init(coder:) has not been implemented")
    }
    
    // MARK: - viewDidLayoutSubviews()
    override func viewDidLayoutSubviews() {
        super.viewDidLayoutSubviews()
        let height = calendarView.intrinsicContentSize.height
        preferredContentSize = CGSize(width: -1, height: height)
    }
}
```

## Credits

 - [Seb Vidal](https://x.com/SebJVidal)
