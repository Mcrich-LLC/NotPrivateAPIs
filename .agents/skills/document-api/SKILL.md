---
name: document-api
description: Add or refine NotPrivateAPIs DocC articles from API discoveries, gists, or researcher posts, including examples, demo media, and attribution.
---

# Document an API

Follow [StyleGuide.md](../../../StyleGuide.md) and inspect nearby articles before editing. Use the guidance below for wording and source material.

## Establish the behavior

Read the supplied code and source discussion, including gist comments that may contain recordings or corrections. Identify the exact API, what it does, how to invoke it, and known constraints. Do not infer private API availability from public APIs used in an example.

Check what each researcher post actually demonstrates. Related posts may describe different APIs. Document those separately when relevant and link them rather than treating them as interchangeable implementations.

Check public API alternatives mentioned by the source or user. Distinguish when an API became available from when an Apple app adopted it. Attribute researcher observations that have not been independently verified.

## API reference and availability

Keep the behavior-first overview and examples, and add a reference for the API. Compare the relevant versioned runtime headers, not just the class or the latest researcher post. Record exact declarations, parameter and return types, property mutability and verified defaults. Create native linked symbol references for meaningful initializers, methods, and properties, with the correct Swift and Objective-C language representations where applicable. Record availability and deprecations in DocC metadata instead of a separate version history. Keep native symbol graph availability consistent across languages. Record changes to signatures or parameters and cite pinned source headers in the PR. Distinguish the earliest observed declaration from the introduction date. Mark behavior that has not been verified rather than inferring it from a selector name.

## Writing style

- **No semicolons in prose.** Use separate sentences or rewrite with a natural connection. Do not mechanically substitute punctuation and leave an awkward transition.
- **Lead with behavior.** State what the API does, then explain how to use it. Prefer “Set X to true to enable Y” over “The private X property enables Y” when giving configuration guidance.
- **Keep the overview centered on the API.** Explain the action, result, and required companion settings. Put discovery history and researcher attribution in Credits unless they clarify a technical distinction.
- **Use plain, direct language.** Prefer concrete verbs such as “set,” “present,” and “dismiss.” Remove filler such as “This private property allows you to” when the next words can state the behavior directly.
- **Connect sentences naturally.** Let each sentence build on the previous one. Keep related setup and behavior together instead of packing several qualifications into one sentence.
- **Keep useful detail.** Concise does not mean stripping out the conditions needed to use the API. Explain timing, companion configuration, and supported versions when known.
- **Describe relevant constraints.** Include limitations that affect use of the API. Omit commentary about effects a demo does not reproduce when those effects are outside the article's purpose.

For example, prefer:

> Set `_wantsFullScreen` to `true` to request a full-screen sheet with a receding effect on the underlying view. Enable <doc:_allowsInteractiveDismissWhenFullScreen> to allow swipe dismissal while the sheet is full screen.

Over a description organized around who demonstrated it:

> Vistar demonstrates `_wantsFullScreen` together with `_allowsInteractiveDismissWhenFullScreen` to reproduce the effects seen in Apple Music's player.

For an availability distinction, use connected sentences:

> The public `.presentationBackground(_:)` modifier requires iOS 16.4 or later. Availability of the private `_fullDetent` property still needs to be tested on each supported OS version.

## Tips and warnings

Use `> Tip:` for a public API alternative. Lead with what readers can now achieve, then name the API and explain the minimum configuration needed:

> Tip: An Apple Music-style Now Playing transition can now be achieved using only public APIs. Apply `.navigationTransition(.zoom(sourceID:in:))` to the presented view and `.matchedTransitionSource(id:in:)` to its source view, using the same identifier and namespace.

Keep the tip specific to the relevant effect. Avoid implying that a public transition replaces every behavior of a private presentation API.

Keep private API warnings brief and practical:

> Warning: `_fullDetent` is a private API with unknown availability. Test it on each supported OS version before using it in production. Apple may change or remove it in a future release.

Preserve uncertainty without repeating long boilerplate. An example's deployment target does not establish private API availability.

## Examples, media, and credits

Provide a complete Swift example that follows the source's mechanism. Explain important setup requirements beside it. Preserve executable behavior during wording-only edits.

Look for the researcher's original demo in the supplied post, gist, or gist comments. Convert demo recordings to looping GIFs and store them in the DocC Resources directory with an API-specific name. Keep the demonstration readable while limiting file size. Embed images and GIFs as Markdown images in the Overview. Verify that DocC emits an image reference and includes the GIF in its output.

If the original post cannot be found, use a verified recording from the researcher when available and report its source accurately. Do not label a gist recording as a tweet recording.

Use one credit bullet per researcher, linking their display name to their social profile. Check existing articles for the researcher's credit and reuse the established display name and profile link:

```markdown
## Credits

 - [ビスター(Vistar)](https://x.com/Lmssync)
```

Keep post, gist, and recording links in the relevant explanation rather than adding separate credit bullets.

## Verify the result

Follow the style guide's article organization, metadata, and topic links. Build or convert the DocC bundle and check that new pages, links, and media resolve. Inspect rendered references when needed to catch silently omitted media. Distinguish existing warnings from new ones and report whether examples were compiled or tested on a device.

For narrow prose edits, check the changed text and diff without repeating unrelated tests. Commit or push only when requested.
