// Documentation-only declarations. This header is never linked into the package.
#import <Foundation/Foundation.h>
#import "LSBundleProxy.h"

NS_ASSUME_NONNULL_BEGIN

API_AVAILABLE(ios(4.0))
@interface LSApplicationProxy : LSBundleProxy

- (void)setAlternateIconName:(NSString * _Nullable)name withResult:(void (^)(BOOL success, NSError * _Nullable error))result API_AVAILABLE(ios(10.3));

@end

NS_ASSUME_NONNULL_END
