---
name: document-api
description: Add or refine NotPrivateAPIs native DocC API references and conceptual documentation from API discoveries, headers, gists, and researcher posts.
---

# Document an API

Read [StyleGuide.md](../../../StyleGuide.md) in full before editing. It is the standard for both native symbol reference pages and conceptual documentation. Inspect related pages and existing API declarations before adding new entries. Follow [write-in-my-voice](../write-in-my-voice/SKILL.md) for prose.

## Research and establish behavior

- Read the original research, code, linked sources, and relevant discussion, including gist comments and recordings. Search beyond the initial post for other credible original examples.
- Compare versioned runtime headers for the type and each relevant initializer, property, and method. Record exact selectors, declarations, parameter and return types, availability, and changes in later releases. Pin the header links in the PR.
- Separate observed header declarations from verified behavior. Test the default values, relevant configuration, and limitations where possible. An example's deployment target does not establish private API availability.
- Check whether the API already has a reference and whether Apple uses a similar effect. Distinguish evidence of actual use from resemblance. Check public alternatives when relevant.

## Write the reference and explanation

- Add or update documentation-only headers for Objective-C APIs and `.swiftinterface` declarations for Swift-only APIs. Generate the symbol graphs rather than editing JSON. Follow the guide's Swift and Objective-C language representation conventions and include a linked documentation extension for each meaningful symbol.
- Document methods and initializers with native parameter, return, and error descriptions, and properties with types, mutability, verified defaults, and constraints. Use availability and deprecation attributes on declarations rather than a prose history.
- Write an overview centered on what the API does, then explain how to use it. Introduce practical examples as examples rather than vague passive statements. Keep relevant constraints adjacent to the code.
- Use the established warning style, public alternatives, and credit conventions in the guide. Keep names in Credits unless attribution is necessary to clarify an observation.
- Prefer a meaningful visual demo over a test screenshot. Use original researcher media only when it can be reused, or record a working example. Preserve actual provenance and use API-specific file names.

## Verify the result

- For new references, generate the symbol graphs and build or convert the DocC catalog and check that the native language variants and availability render correctly. For Swift-only symbols, confirm that there is no Objective-C variant. Review the declaration, parameter sections, Topics, references, and assets in generated output.
- Compile and run the example when practical and distinguish observed results from assumptions. Report any limitations and new or pre-existing DocC warnings.
- For narrow prose edits, check the changed text and diff without repeating unrelated tests.
- Commit or push only when requested.
