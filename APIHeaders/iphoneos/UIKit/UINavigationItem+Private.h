// Documentation-only declarations. This header is never linked into the package.
#import <UIKit/UIKit.h>
#import "_UINavigationBarPalette.h"

NS_ASSUME_NONNULL_BEGIN

API_AVAILABLE(ios(2.0), macCatalyst(13.1), tvos(9.0), visionos(1.0))
@interface UINavigationItem (NotPrivateAPIs)

@property (nonatomic, retain, setter=_setBottomPalette:) _UINavigationBarPalette * _Nullable _bottomPalette API_AVAILABLE(ios(13.0));
@property (nonatomic, setter=_setLargeTitleTwoLineMode:) unsigned long _largeTitleTwoLineMode API_AVAILABLE(ios(13.0));
@property (nonatomic, retain, setter=_setLargeTitleAccessoryView:) UIView * _Nullable _largeTitleAccessoryView API_AVAILABLE(ios(11.0));

- (void)_setLargeTitleAccessoryView:(UIView * _Nullable)accessoryView alignToBaseline:(BOOL)alignToBaseline API_AVAILABLE(ios(11.0));
- (void)_setLargeTitleAccessoryView:(UIView * _Nullable)accessoryView alignToBaseline:(BOOL)alignToBaseline horizontalAlignment:(unsigned long)horizontalAlignment API_AVAILABLE(ios(11.0));

@property (nonatomic, readonly) BOOL _alignLargeTitleAccessoryViewToBaseline API_AVAILABLE(ios(11.0));
@property (nonatomic, readonly) unsigned long _largeTitleAccessoryViewHorizontalAlignment API_AVAILABLE(ios(11.0));

@end

// The extractors omit accessors that a class declares next to the property.
@interface UINavigationItem (Accessors)

- (void)_setLargeTitleTwoLineMode:(unsigned long)mode API_AVAILABLE(ios(13.0));
- (void)_setLargeTitleAccessoryView:(UIView * _Nullable)accessoryView API_AVAILABLE(ios(11.0));
- (void)_setBottomPalette:(_UINavigationBarPalette * _Nullable)palette API_AVAILABLE(ios(13.0));

@end

NS_ASSUME_NONNULL_END
