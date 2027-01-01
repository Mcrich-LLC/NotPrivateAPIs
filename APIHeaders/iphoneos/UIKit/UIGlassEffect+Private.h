// Documentation-only declarations. This header is never linked into the package.
#import <UIKit/UIKit.h>
#import "_UIViewGlass.h"

NS_ASSUME_NONNULL_BEGIN

API_AVAILABLE(ios(26.0), macCatalyst(26.0), tvos(26.0))
@interface UIGlassEffect (NotPrivateAPIs)

+ (instancetype)effectWithGlass:(_UIViewGlass *)glass API_AVAILABLE(ios(26.0));

@property (nonatomic, readonly) _UIViewGlass *glass API_AVAILABLE(ios(26.0));
@property (nonatomic) UIGlassEffectStyle style API_AVAILABLE(ios(26.0));

@end

NS_ASSUME_NONNULL_END
