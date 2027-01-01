// Documentation-only declarations. This header is never linked into the package.
#import <UIKit/UIKit.h>
#import "_UIViewMaterial.h"

NS_ASSUME_NONNULL_BEGIN

API_AVAILABLE(ios(15.0), macCatalyst(15.0), visionos(1.0))
@interface UISheetPresentationController (NotPrivateAPIs)

@property (nonatomic, setter=_setWantsFullScreen:) BOOL _wantsFullScreen API_AVAILABLE(ios(15.3.1));
@property (nonatomic, setter=_setAllowsInteractiveDismissWhenFullScreen:) BOOL _allowsInteractiveDismissWhenFullScreen API_AVAILABLE(ios(15.3.1));
@property (nonatomic, retain, setter=_setLargeBackground:) id<_UIViewMaterial> _Nullable _largeBackground API_AVAILABLE(ios(26.0));
@property (nonatomic, retain, setter=_setNonLargeBackground:) id<_UIViewMaterial> _Nullable _nonLargeBackground API_AVAILABLE(ios(26.0));

@end

// The extractors omit accessors that a class declares next to the property.
@interface UISheetPresentationController (Accessors)

- (void)_setWantsFullScreen:(BOOL)wantsFullScreen API_AVAILABLE(ios(15.3.1));
- (void)_setAllowsInteractiveDismissWhenFullScreen:(BOOL)allowsInteractiveDismiss API_AVAILABLE(ios(15.3.1));
- (void)_setLargeBackground:(id<_UIViewMaterial> _Nullable)background API_AVAILABLE(ios(26.0));
- (void)_setNonLargeBackground:(id<_UIViewMaterial> _Nullable)background API_AVAILABLE(ios(26.0));

@end

NS_ASSUME_NONNULL_END
