// Documentation-only declarations. This header is never linked into the package.
#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

API_AVAILABLE(ios(13.0))
@interface _UINavigationBarPalette : UIView

- (instancetype)initWithContentView:(UIView *)contentView API_AVAILABLE(ios(13.0));

@property (nonatomic, readonly) UIView * _Nullable contentView API_AVAILABLE(ios(13.0));
@property (nonatomic) CGFloat preferredHeight API_AVAILABLE(ios(13.0));
@property (nonatomic) CGFloat minimumHeight API_AVAILABLE(ios(13.0));
@property (nonatomic, getter=isPinned) BOOL pinned API_AVAILABLE(ios(13.0));
@property (nonatomic, weak) UINavigationItem * _Nullable owningNavigationItem API_AVAILABLE(ios(13.0));
@property (nonatomic) BOOL transitioning API_AVAILABLE(ios(13.0));
@property (nonatomic, setter=_setDisplaysWhenSearchActive:) BOOL _displaysWhenSearchActive API_AVAILABLE(ios(13.0));
@property (nonatomic, setter=_setContentViewMarginType:) unsigned long _contentViewMarginType API_AVAILABLE(ios(13.0));
@property (nonatomic, setter=_setLayoutPriority:) long _layoutPriority API_AVAILABLE(ios(13.0));

@end

// The extractors omit accessors that a class declares next to the property.
@interface _UINavigationBarPalette (Accessors)

- (void)_setDisplaysWhenSearchActive:(BOOL)displaysWhenSearchActive API_AVAILABLE(ios(13.0));
- (void)_setContentViewMarginType:(unsigned long)marginType API_AVAILABLE(ios(13.0));
- (void)_setLayoutPriority:(long)layoutPriority API_AVAILABLE(ios(13.0));

@end

NS_ASSUME_NONNULL_END
