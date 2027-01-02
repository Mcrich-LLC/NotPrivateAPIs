// Documentation-only declarations. This header is never linked into the package.
#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

API_AVAILABLE(ios(12.0))
@interface BYDevice : NSObject

+ (BYDevice *)currentDevice API_AVAILABLE(ios(12.0));

@property (nonatomic, readonly) BOOL hasDynamicIsland API_AVAILABLE(ios(17.0.3));
@property (nonatomic, readonly) BOOL hasActionButton API_AVAILABLE(ios(17.0.3));
@property (nonatomic, readonly) BOOL hasCameraButton API_AVAILABLE(ios(18.2));
@property (nonatomic, readonly) BOOL hasHomeButton API_AVAILABLE(ios(12.0));
@property (nonatomic, readonly) long long type API_AVAILABLE(ios(12.0));
@property (nonatomic, readonly) long long size API_AVAILABLE(ios(12.0));
@property (nonatomic, readonly) int mainScreenClass API_AVAILABLE(ios(14.2));

@end

NS_ASSUME_NONNULL_END
