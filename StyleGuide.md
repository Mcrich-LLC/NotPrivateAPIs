# NotPrivateAPIs DocC Documentation Style Guide

This file serves as a reference for contributing to the NotPrivateAPIs DocC bundle. When creating new documentation articles, please adhere to the following conventions.

## 1. Organization Style
- **Framework Directories**: Group articles inside directories corresponding to the Apple framework they belong to (e.g., `UIKit`, `SwiftUI`, `NSObject`).
- **Topic Separation**:
  - Create a primary Markdown file for the main class or structure (e.g., `UIAlertController/UIAlertController.md`).
  - Create separate Markdown files for each specific method, initializer, or property within the same directory (e.g., `UIAlertController/_setHeaderContentViewController.md`).
- **Linking**: The primary class/struct file must include a `## Topics` section linking to its child pages using the `<doc:FileName>` syntax.
  ```markdown
  ## Topics

  - <doc:_setHeaderContentViewController>
  ```

## 2. Writing Style
- **Title**: Begin with an H1 (`#`) matching the exact API name (e.g., `# _setHeaderContentViewController(_:)`).
- **Metadata**: Include a `@Metadata` block immediately after the title specifying:
  - `@TitleHeading("Type")` where "Type" is "Class", "Structure", "Instance Method", "Initializer", etc.
  - `@Available` tags to specify OS availability if known.
  - `@PageColor(colorName)` based on the following correlation with `@TitleHeading`:
    - **blue**: `Class`, `Structure`
    - **red**: `Instance Method`, `Initializer`, `Technology Overview`
    - **green**: `Instance Property`
    - **orange**: `Protocol`
    - **purple**: `Tool`
  ```markdown
  @Metadata {
      @TitleHeading("Instance Method")
      @Available(iOS, introduced: "8.0")
      @PageColor(red)
  }
  ```
- **Short Description**: Provide a brief, one-line summary directly below the `@Metadata` block.
- **Overview**: A `## Overview` section detailing the API's purpose, background, and typical usage.
- **API Reference**: Include a `## Declaration` with the exact signature or property declaration. When an Objective-C SPI is not imported into Swift, provide the equivalent Swift signature and the Objective-C selector or declaration. Document initializer and method parameters and return values, property types and mutability, verified defaults, and constraints. Keep the overview and examples alongside the reference.
- **Availability and Version History**: Compare versioned headers to identify when the class, methods, properties, signatures, and parameters first appear or change. Use `@Available` where supported by the evidence, link pinned headers, and distinguish earliest observed declarations from confirmed introductions and behavior.
- **Warnings**: For private/internal APIs, include a GitHub-style blockquote warning such as: `> Warning: It is unknown when [API] was added... Testing is required...`
  ```markdown
  > Warning: It is unknown when `_setHeaderContentViewController(_:)` was added to `UIAlertController` and exactly which operating systems/versions support it. Testing is required before release into production and `_setHeaderContentViewController(_:)` may be removed in the future.
  ```
- **Sections**: Depending on the API, include `## Method`, `## Parameters`, or equivalent sections.
- **Examples**: A `## Example` section featuring a complete, compilable Swift code snippet (such as a full `UIViewController` or SwiftUI `ContentView`).
- **Credits**: Use a `## Credits` section with one bullet per researcher, linking their display name to their social profile. When a researcher already appears elsewhere in the documentation, reuse that name and profile link. Put links to specific posts or implementation sources beside the relevant explanation.
  ```markdown
  ## Credits

   - [Developer Name](https://x.com/username)
  ```

## 3. Image Layout Style 
- **Demo media**: Convert video recordings to looping GIFs and store them in the DocC `Resources` directory with an API-specific name. Keep the demonstration readable while limiting file size.
- **Formatting**: Use standard Markdown image syntax for images and GIFs: `![Description](API-Video.gif)`.
- **Placement**: Place graphical examples inline directly within the `## Overview` section to visually demonstrate what the API does.
