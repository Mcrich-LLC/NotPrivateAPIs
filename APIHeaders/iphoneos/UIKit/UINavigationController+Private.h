// Documentation-only declarations. This header is never linked into the package.
#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

API_AVAILABLE(ios(2.0), macCatalyst(13.1), tvos(9.0), visionos(1.0))
@interface UINavigationController (NotPrivateAPIs)

- (void)_setNavigationBarHidden:(BOOL)hidden edge:(UIRectEdge)edge duration:(NSTimeInterval)duration API_AVAILABLE(ios(3.0));

@end

NS_ASSUME_NONNULL_END
