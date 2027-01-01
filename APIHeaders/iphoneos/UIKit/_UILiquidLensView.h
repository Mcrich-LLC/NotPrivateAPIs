// Documentation-only declarations. This header is never linked into the package.
#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

API_AVAILABLE(ios(26.0))
@interface _UILiquidLensView : UIView

- (instancetype)initWithFrame:(CGRect)frame API_AVAILABLE(ios(26.0));
- (instancetype)initWithRestingBackground:(UIView * _Nullable)restingBackground API_AVAILABLE(ios(26.0));
- (void)setLifted:(BOOL)lifted animated:(BOOL)animated alongsideAnimations:(void (^_Nullable)(void))alongsideAnimations completion:(void (^_Nullable)(void))completion NS_SWIFT_DISABLE_ASYNC API_AVAILABLE(ios(26.0));

@property (nonatomic, readonly) BOOL lifted API_AVAILABLE(ios(26.0));
@property (nonatomic, weak) UIView * _Nullable liftedContentView API_AVAILABLE(ios(26.0));
@property (nonatomic, weak) UIView * _Nullable liftedContainerView API_AVAILABLE(ios(26.0));
@property (nonatomic) long long liftedContentMode API_AVAILABLE(ios(26.0));
@property (nonatomic, weak) UIView * _Nullable overridePunchoutView API_AVAILABLE(ios(26.0));
@property (nonatomic, readonly) UIView * _Nullable restingBackground API_AVAILABLE(ios(26.0));
@property (nonatomic, readonly) BOOL hasCustomRestingBackground API_AVAILABLE(ios(26.0));
@property (nonatomic, retain) UIColor * _Nullable restingBackgroundColor API_AVAILABLE(ios(26.0));
@property (nonatomic, retain) UIColor * _Nullable restingBorderColor API_AVAILABLE(ios(27.0));
@property (nonatomic) long long style API_AVAILABLE(ios(26.0));
@property (nonatomic) BOOL warpsContentBelow API_AVAILABLE(ios(26.0));

@end

NS_ASSUME_NONNULL_END
