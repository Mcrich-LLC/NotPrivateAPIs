# NotPrivateAPIs DocC Documentation Style Guide

Document private APIs the way a developer would expect to find them in Apple's documentation. Every documented API should have both an API reference and an explanation of what it does, how to use it, and where it is useful.

## 1. Organization

Group documentation by framework and then by type. Give each class, structure, protocol, initializer, method, and property its own reference page. Group related members into Topics on the type's page. Add separate conceptual articles when an explanation or example spans multiple APIs.

For example:

```text
APIHeaders/
└── iphoneos/
    └── UIKit/
        └── _UIPortalView.h

APIInterfaces/
└── iphoneos/
    └── NotPrivateAPIs.swiftinterface

NotPrivateAPIs.docc/
├── UIKit/
│   └── _UIPortalView/
│       ├── _UIPortalView.md
│       ├── init_sourceView.md
│       └── matchesAlpha.md
└── Resources/
    └── _UIPortalView-Confetti.gif
```

Link symbols using DocC symbol links with double backticks. Use `<doc:ArticleName>` for conceptual articles. Curate types in the appropriate framework section of the main documentation page.

Use this structure for new documentation and substantial revisions to existing APIs. Older article-only reference pages are not the template for new work.

## 2. API Reference

### API Declarations and Language Representations

Use DocC's native symbol reference pages rather than constructing API declarations from Markdown code blocks. For Objective-C APIs, write declarations in documentation-only headers under `APIHeaders/<sdk>/<framework>/`. The headers are not compiled into the package or linked into an app.

For example:

```objc
#import <UIKit/UIKit.h>

API_AVAILABLE(ios(12.0))
@interface _UIPortalView : UIView

@property (nonatomic) BOOL matchesAlpha API_AVAILABLE(ios(12.0));
- (id)initWithSourceView:(id)sourceView API_AVAILABLE(ios(13.4));

@end
```

- Use the actual Objective-C declarations, including selectors, parameter and return types, property attributes, and explicit nullability when known.
- Add availability attributes to each type and member based on its own header evidence.
- Prefer the Swift spelling produced by the Swift importer. Use `NS_SWIFT_NAME` only when an explicit mapping is needed, such as preserving an existing reference's Swift property name.

For private members of a class that the public SDK declares, add a category named `NotPrivateAPIs` in `ClassName+Private.h`. Put it in the folder of the framework that declares the class. For example:

```objc
#import <UIKit/UIKit.h>

API_AVAILABLE(ios(8.0), macCatalyst(13.1), tvos(9.0), visionos(1.0))
@interface UIAlertController (NotPrivateAPIs)

@property (nonatomic, retain) UIViewController * _Nullable contentViewController API_AVAILABLE(ios(8.0));

@end
```

- The generator takes the class declaration from the SDK, so the class gets its own reference page next to its private members.
- Use the `API_AVAILABLE` line above the category for the public availability of the class. Give each private member its own availability.
- Keep the `+Private` suffix. A header with the same name as the SDK's header would replace it during generation.
- Leave the category empty if the page of a public class only groups related private types.

Document a property's setter or getter as its own method when its name does not follow the usual pattern, such as `_setLayoutPriority:` for `_layoutPriority`. Readers need these methods, because key-value coding does not find them. Keep the `setter=` attribute on the property, and declare the method in a category named `Accessors`:

```objc
@interface _UINavigationBarPalette (Accessors)

- (void)_setLayoutPriority:(long)layoutPriority API_AVAILABLE(ios(13.0));

@end
```

The extractors omit an accessor that is declared in the same `@interface` as its property. Link the property and its accessors to each other, and list them together in Topics.

For Swift-only APIs, declare the API in `APIInterfaces/<sdk>/NotPrivateAPIs.swiftinterface`. Use one interface per SDK. Import the required public frameworks and write the actual declaration, without method bodies or placeholder implementations. Include the Swift interface format and module flags. For example:

```swift
// swift-interface-format-version: 1.0
// swift-module-flags: -target arm64-apple-ios12.0 -enable-library-evolution -module-name NotPrivateAPIs
import Swift

@available(iOS 16.0, *)
public struct _Example {
    public init(value: Swift.Int)
    public var value: Swift.Int { get set }
}
```

Use `@available` on the Swift declarations. The Swift symbol graph extractor reads the interface directly, generating Swift-only reference pages. Do not invent Objective-C declarations for these APIs.

Run `python3 generate-symbol-graphs.py` to generate native symbol graphs from the headers and Swift interfaces. The generator uses Clang ExtractAPI and the Swift symbol graph extractor. It restores underscore-prefixed Objective-C names that Clang would otherwise omit and checks that the header-derived graphs contain matching symbols and version attributes. The Swift interface contributes only Swift symbols.

The generated JSON lives in the catalog's `SymbolGraphs/` directory and is not checked into the repo. Do not edit it by hand. `build-site.sh` runs the generator automatically before building DocC. Run the generator first when building or previewing the catalog directly.

DocC shows "NotPrivateAPIs" and the framework's name beside the availability badges when an API extends a type from another framework. After building DocC, `build-site.sh` runs `remove-module-names.py` so that these pages only show platforms. The names still appear when previewing the catalog directly.

DocC combines both representations into one reference page and displays the appropriate declaration when the reader changes the language. Do not add a second Markdown page, a pair of labeled Swift/Objective-C declarations, or a tab navigator to imitate the language selector.

A private Objective-C API may not be imported by UIKit's public Swift module. A generated Swift representation describes the documentation-only declaration as imported into Swift, not a claim that the public SDK declares it.

### Documentation Extensions

Add the prose for a symbol in one shared Markdown documentation extension. Begin with its fully qualified DocC symbol link. Use the Swift spelling when the symbol is available in Swift.

For example, the property reference can be written as:

```markdown
# ``_UIPortalView/matchesAlpha``

@Metadata {
    @TitleHeading("Instance Property")
    @PageColor(green)
}

Controls whether the portal matches the alpha of its source view.

## Overview

Set `matchesAlpha` to `true` to mirror changes to the source view's
opacity. Set it to `false` to control the portal's opacity independently.

## Default Value

`false` on a newly initialized portal in the iOS 27 simulator.
```

The type's extension should curate the members in the appropriate Topics groups:

```markdown
## Topics

### Initializers

- ``_UIPortalView/init(frame:)``
- ``_UIPortalView/init(sourceView:)``

### Instance Properties

- ``_UIPortalView/sourceView``
- ``_UIPortalView/matchesAlpha``
```

### What to Document

- **Types:** Describe the type's purpose, how it fits into the framework, and relevant inheritance or conformance. Link its initializers, methods, and properties in Topics.
- **Initializers and methods:** Include the exact declaration in the header or Swift interface. Describe each parameter using `- Parameter name:` (or a `- Parameters:` list), the result using `- Returns:` when applicable, and any errors using `- Throws:`. Explain required setup, side effects, and meaningful constraints.
- **Properties:** Include the property type, whether it is read-only or read-write, and its getter or setter when the selector differs from the property name. Describe the default value if verified, valid values where known, and how changing the property affects behavior. Use a `## Default Value` section for a meaningful default.
- **Relationships:** Link companion properties and methods where their behavior depends on one another. Do not repeat a related symbol's full explanation.

The API reference should make it possible to look up a signature, parameter, or property without having to read through the full example.

## 3. Availability and Deprecation

Compare versioned runtime headers for the exact API before assigning availability. Check the containing type and each member separately. Account for changes to parameter lists, property types, selectors, or return types rather than assuming every member was introduced with the class.

Use DocC's native availability information:

- For native Objective-C symbols, use `API_AVAILABLE`, `API_DEPRECATED`, and `API_UNAVAILABLE` on the declaration. Use Clang's availability attribute for an evidenced obsoletion. For Swift declarations, use `@available`. The compiler-generated graphs carry the metadata into DocC.
- For conceptual articles, use `@Available(iOS, introduced: "12.0")` in the `@Metadata` block when applicable.
- Add a DocC deprecation summary when a replacement or migration detail is useful. Do not mark an API as deprecated merely because it is private.
- Do not infer availability on one operating system from another, or from a public API used in the example. Distinguish the earliest observed declaration in the headers from a confirmed introduction.

For example, a property first observed in iOS 12 can be declared as:

```objc
@property (nonatomic) BOOL matchesAlpha API_AVAILABLE(ios(12.0));
```

Use the availability badges rather than adding a separate version history or repeating availability in each Overview. If a compatibility detail cannot be represented in the metadata and affects usage, explain it beside the relevant API. Include links to pinned runtime headers and the basis for any availability claims in the PR description.

## 4. Page Metadata

Use `@TitleHeading` and `@PageColor` to identify the kind of page. The first paragraph after the metadata is the abstract and should be a short description of the API.

| Page type | Color |
| --- | --- |
| Class, Structure | Blue |
| Instance Method, Type Method, Initializer, Technology Overview | Red |
| Instance Property, Type Property | Green |
| Protocol | Orange |
| Tool | Purple |

For a conceptual article, use a plain H1 title with the article's name. For a native reference page, use a symbol link in the H1 as shown above. Do not repeat a native symbol's declaration in a separate Markdown section.

## 5. Overview and Examples

Use a `## Overview` to explain the API's behavior, its purpose, and the settings or companion APIs needed to use it. Start with what the API does rather than who discovered it.

- Give a concrete use case. Introduce examples as examples, such as “For example, a portal can keep shared artwork visible during a transition.”
- Describe how Apple uses the API when there is evidence for that use. Do not infer an implementation from a similar-looking effect.
- Use a `## Example` for complete, compilable example code when the API is practical to demonstrate. Link a shared example from individual members when a full duplicate would add no value.
- Guard access to private classes and selectors where appropriate. Explain required setup, including any dependency on a particular view hierarchy or public API version.
- Use properly labeled Swift or Objective-C code fences for example code. Example code is distinct from the native language-specific API declaration.
- Use `> Tip:` to explain a public API alternative if one exists for the effect. Do not claim it replaces behavior it does not reproduce.

Write plainly. Use direct verbs, complete sentences, and no semicolons in prose. Do not add unnecessary discovery history, patch-version details, unverified claims about implementation, or filler. Preserve relevant constraints and uncertainty.

### Warnings

Include a brief warning for private APIs. If the page shows a minimum version, warn that the API can change rather than that its availability is unknown:

```markdown
> Warning: It is unknown when `APIName` will change or be removed. Test it on each version you support before using it in production.
```

On the page of a type, also explain where the version comes from. Members do not need to repeat this:

```markdown
> Warning: It is unknown when `TypeName` will change or be removed. Test it on each version you support before using it in production. The minimum version comes from the earliest runtime header checked, so this API may also exist in earlier versions or on other platforms.
```

For a public class with private members, use "the private members" as the subject.

If there is no evidence for a minimum version, use this wording instead:

```markdown
> Warning: It is unknown when this class was added, and exactly which operating systems and versions support it. Testing is required before production use, and `APIName` may be removed at any time.
```

Do not repeat a version already displayed in the availability badge. Distinguish header evidence from runtime behavior.

## 6. Visual Examples

Use visual demonstrations for UI APIs when they help explain the effect. Prefer an original researcher's relevant demo when it can be reused, or record a meaningful example on a simulator or device. Do not publish arbitrary test screens just because they were used for verification.

- Convert recordings to looping GIFs and store them in `Resources` with an API-specific filename.
- Use clear screenshots or side-by-side comparisons for properties where a static comparison explains the effect better.
- Embed the media in the Overview using normal Markdown image syntax, such as `![One confetti animation mirrored in two previews](_UIPortalView-Confetti.gif)`.
- Use meaningful captions or alternative text. Keep the recording readable and the file size reasonable.
- Describe what the example actually demonstrates. Verify the rendered media and distinguish original recordings from third-party demonstrations.

## 7. Credits and Sources

Use a `## Credits` section with one bullet per researcher:

```markdown
## Credits

- [Bryce Bostwick](https://bryce.co)
```

Use the established display name and profile URL wherever a researcher already appears in the docs. Link to specific posts, articles, code or recordings beside the relevant explanation. Keep Credits before Topics so that DocC does not interpret credit links as curated symbols.

Research beyond the initial post. Look for original articles, gists, demos, relevant implementations, and versioned runtime headers. Attribute unverified researcher observations, and cite the header evidence used to establish declarations and availability in the PR.

## 8. Verification

Before opening or updating a PR:

1. Compare source declarations with the relevant headers. Check the exact selector, parameter and return types, property mutability, defaults, and availability. Do not infer behavior solely from a name.
2. Compile and run practical examples when possible. Test the property or method itself rather than relying on the example's deployment target. Report what was observed and what remains unverified.
3. Generate the symbol graphs and build the DocC catalog. Verify the native declarations, parameter sections, and availability. For APIs with both Swift and Objective-C representations, verify the language switch and matching badges.
4. Check that Topics, links, examples, images, and GIFs resolve and render correctly. Check for new build warnings and report any existing warnings separately.
5. Confirm the PR contains the reference pages, prose, examples, source evidence, and validation results needed for the API.
