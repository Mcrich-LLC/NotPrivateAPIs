// Documentation-only declarations. This header is never linked into the package.
#import <UIKit/UIKit.h>

@class CAPortalLayer;

NS_ASSUME_NONNULL_BEGIN

API_AVAILABLE(ios(11.0))
@interface _UIPortalView : UIView

- (id)initWithFrame:(CGRect)frame API_AVAILABLE(ios(13.0));
- (id)initWithSourceView:(id)sourceView API_AVAILABLE(ios(13.4));

@property (nonatomic, weak) UIView * _Nullable sourceView API_AVAILABLE(ios(11.0));
@property (nonatomic) BOOL matchesPosition API_AVAILABLE(ios(11.0));
@property (nonatomic) BOOL matchesTransform API_AVAILABLE(ios(11.0));
@property (nonatomic) BOOL matchesAlpha API_AVAILABLE(ios(11.0));
@property (nonatomic) BOOL hidesSourceView API_AVAILABLE(ios(11.0));
@property (nonatomic) double sourceViewAlphaScale API_AVAILABLE(ios(26.0));
@property (nonatomic) BOOL hidesSourceLayerInOtherPortals API_AVAILABLE(ios(26.0));
@property (nonatomic) BOOL allowsBackdropGroups API_AVAILABLE(ios(12.0));
@property (nonatomic, readonly) CAPortalLayer *portalLayer API_AVAILABLE(ios(11.0));
@property (nonatomic, copy) NSString * _Nullable name API_AVAILABLE(ios(13.4));

@property (nonatomic) BOOL allowsHitTesting API_AVAILABLE(ios(13.0));
@property (nonatomic) BOOL forwardsClientHitTestingToSourceView API_AVAILABLE(ios(13.2));

// Preserve the existing Swift reference name instead of the imported getter name.
@property (nonatomic, getter=_isGeometryFrozen, setter=_setGeometryFrozen:) BOOL _geometryFrozen
    NS_SWIFT_NAME(_geometryFrozen) API_AVAILABLE(ios(13.4));
@property (nonatomic, retain, getter=_additionalAnimatableKeyPaths, setter=_setAdditionalAnimatableKeypaths:) NSSet * _Nullable _additionalAnimatableKeyPaths API_AVAILABLE(ios(18.2));
@property (nonatomic, setter=_setAllowedInContextTransform:) BOOL _allowedInContextTransform API_AVAILABLE(ios(18.2));
@property (nonatomic, getter=_prefersClientLayer, setter=_setPrefersClientLayer:) BOOL _prefersClientLayer API_AVAILABLE(ios(18.2));

@end

// The extractors omit accessors that a class declares next to the property.
@interface _UIPortalView (Accessors)

- (BOOL)_isGeometryFrozen API_AVAILABLE(ios(13.4));
- (void)_setGeometryFrozen:(BOOL)geometryFrozen API_AVAILABLE(ios(13.4));
- (void)_setAdditionalAnimatableKeypaths:(NSSet * _Nullable)keyPaths API_AVAILABLE(ios(18.2));
- (void)_setAllowedInContextTransform:(BOOL)allowed API_AVAILABLE(ios(18.2));
- (void)_setPrefersClientLayer:(BOOL)prefersClientLayer API_AVAILABLE(ios(18.2));

@end

NS_ASSUME_NONNULL_END
