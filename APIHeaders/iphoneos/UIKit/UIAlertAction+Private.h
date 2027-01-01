// Documentation-only declarations. This header is never linked into the package.
#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

API_AVAILABLE(ios(8.0), macCatalyst(13.1), tvos(9.0), visionos(1.0))
@interface UIAlertAction (NotPrivateAPIs)

+ (UIAlertAction *)_actionWithContentViewController:(UIViewController *)contentViewController style:(UIAlertActionStyle)style API_AVAILABLE(ios(8.3));
+ (UIAlertAction *)_actionWithContentViewController:(UIViewController *)contentViewController style:(UIAlertActionStyle)style handler:(void (^_Nullable)(UIAlertAction *action))handler API_AVAILABLE(ios(9.0));

@end

NS_ASSUME_NONNULL_END
