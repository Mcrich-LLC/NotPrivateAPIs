// Documentation-only declarations. This header is never linked into the package.
#import <Foundation/Foundation.h>
#import "LSResourceProxy.h"

NS_ASSUME_NONNULL_BEGIN

API_AVAILABLE(ios(8.0))
@interface LSBundleProxy : LSResourceProxy

+ (LSBundleProxy * _Nullable)bundleProxyForCurrentProcess API_AVAILABLE(ios(10.0));

@end

NS_ASSUME_NONNULL_END
