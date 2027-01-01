// Documentation-only declarations. This header is never linked into the package.
#import <UIKit/UIKit.h>
#import "_UIContextMenuAccessoryView.h"

NS_ASSUME_NONNULL_BEGIN

API_AVAILABLE(ios(14.0))
@protocol UIContextMenuInteractionDelegate_Private <NSObject>

@optional
- (NSArray<_UIContextMenuAccessoryView *> * _Nullable)_contextMenuInteraction:(UIContextMenuInteraction *)interaction accessoriesForMenuWithConfiguration:(UIContextMenuConfiguration *)configuration API_AVAILABLE(ios(14.0));

@end

NS_ASSUME_NONNULL_END
