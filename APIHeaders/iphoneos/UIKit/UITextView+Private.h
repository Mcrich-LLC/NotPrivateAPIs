// Documentation-only declarations. This header is never linked into the package.
#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

API_AVAILABLE(ios(2.0), macCatalyst(13.1), tvos(9.0), visionos(1.0))
@interface UITextView (NotPrivateAPIs)

- (void)setAttributedPlaceholder:(NSAttributedString * _Nullable)attributedPlaceholder API_AVAILABLE(ios(8.3));
- (NSAttributedString * _Nullable)attributedPlaceholder API_AVAILABLE(ios(8.3));

@end

NS_ASSUME_NONNULL_END
