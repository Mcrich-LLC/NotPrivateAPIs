// Documentation-only declarations. This header is never linked into the package.
#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

API_AVAILABLE(ios(8.0), macCatalyst(13.1), tvos(9.0), visionos(1.0))
@interface UIAlertController (NotPrivateAPIs)

@property (nonatomic, retain) UIViewController * _Nullable contentViewController API_AVAILABLE(ios(8.0));
@property (nonatomic, retain, setter=_setHeaderContentViewController:) UIViewController * _Nullable _headerContentViewController API_AVAILABLE(ios(12.0));
@property (nonatomic, retain, setter=_setSeparatedHeaderContentViewController:) UIViewController * _Nullable _separatedHeaderContentViewController API_AVAILABLE(ios(13.0));

@end

// The extractors omit accessors that a class declares next to the property.
@interface UIAlertController (Accessors)

- (void)_setHeaderContentViewController:(UIViewController * _Nullable)viewController API_AVAILABLE(ios(12.0));
- (void)_setSeparatedHeaderContentViewController:(UIViewController * _Nullable)viewController API_AVAILABLE(ios(13.0));

@end

NS_ASSUME_NONNULL_END
