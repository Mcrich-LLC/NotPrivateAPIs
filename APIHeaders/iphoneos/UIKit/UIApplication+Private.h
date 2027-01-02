// Documentation-only declarations. This header is never linked into the package.
#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

API_AVAILABLE(ios(2.0), macCatalyst(13.1), tvos(9.0), visionos(1.0))
@interface UIApplication (NotPrivateAPIs)

- (void)_setAlternateIconName:(NSString * _Nullable)alternateIconName completionHandler:(void (^_Nullable)(NSError * _Nullable error))completionHandler NS_SWIFT_DISABLE_ASYNC API_AVAILABLE(ios(10.3));

@end

NS_ASSUME_NONNULL_END
