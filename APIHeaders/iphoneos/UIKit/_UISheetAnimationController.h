// Documentation-only declarations. This header is never linked into the package.
#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

API_AVAILABLE(ios(13.0))
@interface _UISheetAnimationController : NSObject <UIViewControllerAnimatedTransitioning>

- (instancetype)init API_AVAILABLE(ios(13.0));

@property (nonatomic) CGRect sourceFrame API_AVAILABLE(ios(13.0));
@property (nonatomic) BOOL isReversed API_AVAILABLE(ios(13.0));
@property (nonatomic) CGPoint attachmentPoint API_AVAILABLE(ios(13.0));
@property (nonatomic) CGRect forwardViewFullFrame API_AVAILABLE(ios(13.0));
@property (nonatomic) CGRect interactiveFrame API_AVAILABLE(ios(15.3.1));
@property (nonatomic, readonly) BOOL isForward API_AVAILABLE(ios(13.0));
@property (nonatomic, weak) UIView * _Nullable sourceView API_AVAILABLE(ios(16.0));
@property (nonatomic, weak) id<UIViewControllerContextTransitioning> _Nullable transitionContext API_AVAILABLE(ios(13.0));
@property (nonatomic, retain) UIView * _Nullable forwardView API_AVAILABLE(ios(13.0));
@property (nonatomic, retain) UIViewPropertyAnimator * _Nullable propertyAnimator API_AVAILABLE(ios(13.0));
@property (nonatomic, copy) void (^_Nullable noninteractiveAnimations)(void) API_AVAILABLE(ios(13.0));
@property (nonatomic, copy) void (^_Nullable noninteractiveCompletion)(void) API_AVAILABLE(ios(13.0));
@property (nonatomic, copy) id _Nullable defaultSourceFrameProvider API_AVAILABLE(ios(15.3.1));

- (void)addNoninteractiveAnimations:(void (^)(void))animations API_AVAILABLE(ios(16.0));
- (void)addNoninteractiveCompletion:(void (^)(void))completion NS_SWIFT_DISABLE_ASYNC API_AVAILABLE(ios(16.0));

@end

NS_ASSUME_NONNULL_END
