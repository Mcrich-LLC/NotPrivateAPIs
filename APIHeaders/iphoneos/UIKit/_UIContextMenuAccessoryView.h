// Documentation-only declarations. This header is never linked into the package.
#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

// The runtime headers show these structures without a name. The type names describe their purpose.
typedef struct API_AVAILABLE(ios(13.2)) {
    unsigned long attachment;
    unsigned long alignment;
    double attachmentOffset;
    double alignmentOffset;
    long gravity;
} _UIContextMenuAccessoryAnchor API_AVAILABLE(ios(13.2));

typedef struct API_AVAILABLE(ios(13.2)) {
    unsigned long location;
    _UIContextMenuAccessoryAnchor anchor;
    CGPoint offset;
    unsigned long trackingAxis;
} _UIContextMenuAccessoryConfiguration API_AVAILABLE(ios(13.2));

API_AVAILABLE(ios(13.2))
@interface _UIContextMenuAccessoryView : UIView

- (instancetype)initWithFrame:(CGRect)frame configuration:(_UIContextMenuAccessoryConfiguration)configuration API_AVAILABLE(ios(13.2));

@property (nonatomic) unsigned long location API_AVAILABLE(ios(13.2));
@property (nonatomic) _UIContextMenuAccessoryAnchor anchor API_AVAILABLE(ios(13.2));
@property (nonatomic) CGPoint offset API_AVAILABLE(ios(13.2));
@property (nonatomic) unsigned long trackingAxis API_AVAILABLE(ios(13.2));

- (void)setVisible:(BOOL)visible animated:(BOOL)animated API_AVAILABLE(ios(13.2));

@end

NS_ASSUME_NONNULL_END
