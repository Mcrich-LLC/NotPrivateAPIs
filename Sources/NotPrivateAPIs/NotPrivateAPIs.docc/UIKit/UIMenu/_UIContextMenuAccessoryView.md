# ``_UIContextMenuAccessoryView``

@Metadata {
    @TitleHeading("Class")
    @PageColor(blue)
}

A view displayed beside a context menu or its preview.

## Overview

`_UIContextMenuAccessoryView` keeps extra content on screen while a context menu is open. For example, an accessory can show reactions above a message and its menu.

![A white accessory above a message and its context menu](_UIContextMenuAccessoryView-Image)

Return accessory views from the delegate method ``UIContextMenuInteractionDelegate_Private/_contextMenuInteraction(_:accessoriesForMenuWith:)``. Set ``_UIContextMenuAccessoryView/location`` to choose what the accessory is attached to and ``_UIContextMenuAccessoryView/anchor`` to choose the edge and alignment.

> Important: In the iOS 27 simulator, UIKit asks for accessories only when the bundle identifier of the app belongs to Apple. The delegate method is not called in other apps, so the accessory does not appear. The demo linked below shows an accessory in iOS 18.

For a walkthrough, see [Accessorise Your Context Menu Interactions](https://sebvidal.com/blog/accessorise-your-context-menu-interactions/) and its [demo project](https://github.com/sebjvidal/_UIContextMenuAccessoryView-Demo).

> Tip: To display your own content with a context menu through public APIs, return it from the preview provider of [UIContextMenuConfiguration](https://developer.apple.com/documentation/uikit/uicontextmenuconfiguration).

> Warning: Availability is based on the earliest observed iOS declarations in runtime headers. Exact introduction dates and support on other operating systems may be unknown. Testing is required before production use, and `_UIContextMenuAccessoryView` may be removed at any time.

The Swift declarations describe the private Objective-C API in Swift terms. UIKit does not expose these symbols through its public Swift module.

## Example

The anchor is a C structure, so this example uses Objective-C. Touch and hold the blue view to open a menu with an accessory above it.

```objc
#import <UIKit/UIKit.h>

typedef struct {
    unsigned long attachment;
    unsigned long alignment;
    double attachmentOffset;
    double alignmentOffset;
    long gravity;
} AccessoryAnchor;

@interface UIView (ContextMenuAccessory)
@property (nonatomic) unsigned long location;
@property (nonatomic) AccessoryAnchor anchor;
@end

@interface AccessoryMenuController : UIViewController <UIContextMenuInteractionDelegate>
@end

@implementation AccessoryMenuController

- (void)viewDidLoad {
    [super viewDidLoad];
    self.view.backgroundColor = UIColor.systemBackgroundColor;
    UIView *message = [[UIView alloc] initWithFrame:CGRectMake(80, 300, 220, 80)];
    message.backgroundColor = UIColor.systemBlueColor;
    message.layer.cornerRadius = 20;
    [message addInteraction:[[UIContextMenuInteraction alloc] initWithDelegate:self]];
    [self.view addSubview:message];
}

- (UIContextMenuConfiguration *)contextMenuInteraction:(UIContextMenuInteraction *)interaction
                        configurationForMenuAtLocation:(CGPoint)location {
    return [UIContextMenuConfiguration configurationWithIdentifier:nil
                                                   previewProvider:nil
                                                    actionProvider:^UIMenu *(NSArray<UIMenuElement *> *suggestedActions) {
        UIAction *copy = [UIAction actionWithTitle:@"Copy"
                                             image:[UIImage systemImageNamed:@"doc.on.doc"]
                                        identifier:nil
                                           handler:^(UIAction *action) {}];
        return [UIMenu menuWithChildren:@[copy]];
    }];
}

- (NSArray *)_contextMenuInteraction:(UIContextMenuInteraction *)interaction
  accessoriesForMenuWithConfiguration:(UIContextMenuConfiguration *)configuration {
    Class accessoryClass = NSClassFromString(@"_UIContextMenuAccessoryView");
    if (![accessoryClass instancesRespondToSelector:@selector(setLocation:)] ||
        ![accessoryClass instancesRespondToSelector:@selector(setAnchor:)]) {
        return @[];
    }
    UIView *accessory = [[accessoryClass alloc] initWithFrame:CGRectMake(0, 0, 180, 50)];
    accessory.backgroundColor = UIColor.systemPurpleColor;
    accessory.layer.cornerRadius = 25;
    accessory.location = 1;
    accessory.anchor = (AccessoryAnchor){ .attachment = 1, .alignment = 8 };
    return @[accessory];
}

@end
```

## Credits

 - [Seb Vidal](https://x.com/SebJVidal)

## Topics

### Creating an accessory

- ``_UIContextMenuAccessoryView/init(frame:configuration:)``
- ``_UIContextMenuAccessoryConfiguration``

### Position

- ``_UIContextMenuAccessoryView/location``
- ``_UIContextMenuAccessoryView/anchor``
- ``_UIContextMenuAccessoryAnchor``
- ``_UIContextMenuAccessoryView/offset``
- ``_UIContextMenuAccessoryView/trackingAxis``

### Visibility

- ``_UIContextMenuAccessoryView/setVisible(_:animated:)``

### Supplying accessories

- ``UIContextMenuInteractionDelegate_Private/_contextMenuInteraction(_:accessoriesForMenuWith:)``
