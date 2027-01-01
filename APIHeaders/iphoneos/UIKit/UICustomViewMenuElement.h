// Documentation-only declarations. This header is never linked into the package.
#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

API_AVAILABLE(ios(15.2))
@interface UICustomViewMenuElement : UIMenuElement

+ (instancetype)elementWithViewProvider:(UIView *(^)(UIMenuElement *element))viewProvider API_AVAILABLE(ios(15.3.1));

@property (nonatomic, copy) UIView *(^_Nullable viewProvider)(UIMenuElement *) API_AVAILABLE(ios(15.3.1));
@property (nonatomic, readonly) UIView * _Nullable contentView API_AVAILABLE(ios(15.3.1));
@property (nonatomic, copy) void (^_Nullable primaryActionHandler)(UIMenuElement *) API_AVAILABLE(ios(16.0));

@end

NS_ASSUME_NONNULL_END
