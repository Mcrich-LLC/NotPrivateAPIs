// Documentation-only declarations. This header is never linked into the package.
#import <UIKit/UIKit.h>
#import "_UIViewMaterial.h"

NS_ASSUME_NONNULL_BEGIN

API_AVAILABLE(ios(26.0))
@interface _UIViewGlass : NSObject <_UIViewMaterial>

- (instancetype)init API_AVAILABLE(ios(26.0));
- (instancetype)initWithVariant:(long long)variant API_AVAILABLE(ios(26.0));
- (instancetype)initWithVariant:(long long)variant size:(long long)size API_AVAILABLE(ios(26.0));
- (instancetype)initWithVariant:(long long)variant smoothness:(double)smoothness API_AVAILABLE(ios(26.0));
- (instancetype)initWithVariant:(long long)variant state:(long long)state API_AVAILABLE(ios(26.0));
- (instancetype)initWithVariant:(long long)variant size:(long long)size smoothness:(double)smoothness API_AVAILABLE(ios(26.0));
- (instancetype)initWithVariant:(long long)variant size:(long long)size state:(long long)state API_AVAILABLE(ios(26.0));
- (instancetype)initWithVariant:(long long)variant smoothness:(double)smoothness state:(long long)state API_AVAILABLE(ios(26.0));
- (instancetype)initWithVariant:(long long)variant size:(long long)size smoothness:(double)smoothness state:(long long)state API_AVAILABLE(ios(26.0));
- (instancetype)initWithVariant:(long long)variant size:(long long)size smoothness:(double)smoothness subdued:(BOOL)subdued API_AVAILABLE(ios(26.0));

@property (nonatomic, readonly) long long variant API_AVAILABLE(ios(26.0));
@property (nonatomic, readonly) long long size API_AVAILABLE(ios(26.0));
@property (nonatomic) double smoothness API_AVAILABLE(ios(26.0));
@property (nonatomic, retain) UIColor * _Nullable tintColor API_AVAILABLE(ios(26.0));
@property (nonatomic, retain) UIColor * _Nullable controlTintColor API_AVAILABLE(ios(26.0));
@property (nonatomic) BOOL flexible API_AVAILABLE(ios(26.0));
@property (nonatomic, setter=_setFlexVariant:) long long _flexVariant API_AVAILABLE(ios(26.0));
@property (nonatomic) BOOL highlightsDisplayAngle API_AVAILABLE(ios(26.0));
@property (nonatomic) BOOL contentLensing API_AVAILABLE(ios(26.0));
@property (nonatomic) BOOL boostWhitePoint API_AVAILABLE(ios(26.0));
@property (nonatomic) BOOL excludingPlatter API_AVAILABLE(ios(26.0));
@property (nonatomic) BOOL excludingForeground API_AVAILABLE(ios(26.0));
@property (nonatomic) BOOL excludingShadow API_AVAILABLE(ios(26.0));
@property (nonatomic) BOOL excludingControlLensing API_AVAILABLE(ios(26.0));
@property (nonatomic) BOOL excludingControlDisplacement API_AVAILABLE(ios(26.0));
@property (nonatomic) BOOL allowsGrouping API_AVAILABLE(ios(26.0));
@property (nonatomic, copy) NSString * _Nullable backdropGroupName API_AVAILABLE(ios(26.0));
@property (nonatomic, copy) NSString * _Nullable subvariant API_AVAILABLE(ios(26.0));
@property (nonatomic) long long identifier API_AVAILABLE(ios(26.0));
@property (nonatomic) BOOL intelligence API_AVAILABLE(ios(27.0));
@property (nonatomic, copy) NSString * _Nullable debugIdentifier API_AVAILABLE(ios(27.0));
@property (nonatomic, setter=_setEnabledWithoutSolarium:) BOOL _enabledWithoutSolarium API_AVAILABLE(ios(27.0));

@end

// The extractors omit accessors that a class declares next to the property.
@interface _UIViewGlass (Accessors)

- (void)_setFlexVariant:(long long)flexVariant API_AVAILABLE(ios(26.0));
- (void)_setEnabledWithoutSolarium:(BOOL)enabled API_AVAILABLE(ios(27.0));

@end

NS_ASSUME_NONNULL_END
