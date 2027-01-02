// Documentation-only declarations. This header is never linked into the package.
#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

API_AVAILABLE(ios(2.0), macCatalyst(13.1), tvos(9.0), visionos(1.0), watchos(2.0))
@interface UIImage (NotPrivateAPIs)

+ (UIImage * _Nullable)_systemImageNamed:(NSString *)name withConfiguration:(UIImageConfiguration * _Nullable)configuration allowPrivate:(BOOL)allowPrivate API_AVAILABLE(ios(13.0));
+ (UIImage * _Nullable)_systemImageNamed:(NSString *)name variableValue:(double)variableValue withConfiguration:(UIImageConfiguration * _Nullable)configuration allowPrivate:(BOOL)allowPrivate API_AVAILABLE(ios(26.0));

@end

NS_ASSUME_NONNULL_END
