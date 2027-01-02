// Documentation-only declarations. This header is never linked into the package.
#import <AppKit/AppKit.h>

NS_ASSUME_NONNULL_BEGIN

API_AVAILABLE(macos(10.0))
@interface NSApplication (NotPrivateAPIs)

- (void)_setAccentColor:(NSColor * _Nullable)accentColor API_AVAILABLE(macos(11.3));
- (NSColor * _Nullable)_accentColor API_AVAILABLE(macos(11.3));
- (NSColor * _Nullable)_effectiveAccentColor API_AVAILABLE(macos(11.3));

@end

NS_ASSUME_NONNULL_END
