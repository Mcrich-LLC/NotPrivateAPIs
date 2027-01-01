---
name: comments-docc
description: Write, refine, or review Swift code comments and DocC documentation in Morris's preferred style. Use for documenting behavior, constraints, design intent, and comments affected by Swift code changes. Excludes web comments, GitHub review comments, and standalone guides.
---

# Comments

Write comments as if you’re explaining the code to another developer. Preserve useful intent and technical detail, using natural sentences that make the behavior and constraints easy to understand.

## Approach

1. **Read the code and nearby documentation.** Establish the actual behavior, relevant conditions, side effects, and conventions. Trace delegated behavior when needed to check accuracy.
2. **Identify what the reader needs.** Explain the contract, mechanism, or design decision without tying it unnecessarily to current callers.
3. **Choose the right location.** Use documentation comments for a symbol’s contract and inline comments for a local mechanism, constraint, or compromise. Keep explanations beside the relevant code.
4. **Review meaning and flow.** Read each comment in context. Preserve useful details, remove stale claims and redundant narration, and check that the wording reads naturally.

For comment-only work, preserve executable behavior. Flag discrepancies that require a code decision rather than silently changing the code or documenting an assumption.

## What to document

**Behavior:** Explain what an operation does, when it performs work or returns early, and meaningful results or side effects. Include caching, concurrency, permissions, and error handling when they matter to the contract.

**Constraints:** Preserve requirements such as transaction ordering or shared in-flight work that someone could break while making an apparently harmless change.

**Intentional choices:** Explain behavior that could otherwise look like a defect. For example, document that an index stays local by design so a later reader does not add it to synchronization.

**Temporary compromises:** When a temporary implementation and its replacement are agreed, explain the reason and intended replacement near the affected code. Do not invent a plan or commitment.

Keep explanations proportional. A short comment can preserve an important fact, while more complicated behavior may need several sentences. Do not add a comment to every declaration or restrict comments to explaining “why.”

## Language and sentence flow

Use ordinary, precise language and complete descriptions. Concise writing should still sound like something a person would say.

Avoid semicolons in prose, but do not mechanically replace them with periods. Rewrite the sentence so the relationship between its ideas is clear.

Connect related thoughts with words such as “and,” “while,” “but,” or “because” when that helps the explanation flow. Use separate sentences when the ideas deserve separation. Do not force every comment into one sentence or turn every condition into a separate sentence.

Preserve the relationship between facts. Use “because” or “so” only when the code supports that causal relationship. Two facts appearing together does not mean one causes the other.

Avoid terse labels followed by disconnected statements when a natural description would be easier to read. Parameter and field descriptions can be phrases, but they should read smoothly with any conditions or defaults that follow.

Keep documentation descriptive. Explain what the operation does rather than turning its internal behavior into instructions for the caller. Use direct instructions when the caller actually has a responsibility, such as holding a lock or using the same transaction.

Preserve technical names and meaningful distinctions. Natural wording must not blur the difference between omitted, null, empty, false, or other values with different behavior.

## DocC and inline style

Start documentation comments with a direct summary of the symbol’s behavior. Follow established DocC conventions for parameters, results, errors, and related information.

Use `- Returns:` when documenting a return value. Use proper callout syntax, such as `- Note:` and `- Important:`, for meaningful notes and requirements.

Keep documentation centered on the symbol rather than the current UI, call-site list, or history of the task. Include usage context when it is part of the contract or needed to use the API correctly.

Inline comments should explain the local fact a maintainer needs. Preserve useful existing comments and update those affected by code changes.

## Examples

Examples illustrate the style. Use them only when their statements match the implementation.

### Make field descriptions read naturally

**Stiff:**

```swift
/// - `name`: New collection name. An empty string preserves the current name
```

**Natural:**

```swift
/// - `name`: The new collection name, keeping the current one if an empty string is passed.
```

The description and its empty-string behavior belong together.

### Connect related thoughts

**Choppy:**

```swift
/// Use only for newly created profiles, not historical imports. Mapping
/// creation is independent of replication flags. Delivery still respects those flags.
```

**Natural:**

```swift
/// Use only for newly created profiles, not historical imports. Mapping
/// creation is independent of replication flags and the delivery still respects those flags.
```

Keep the usage restriction separate while connecting the related replication behavior.

### Preserve the relationship between facts

**Unsupported causality:**

```swift
// Reordering withdraws publication because only approved collections are mirrored.
```

**Accurate:**

```swift
// Reordering withdraws publication, and only approved collections are mirrored.
```

The second version preserves both facts without claiming that the mirroring rule causes publication to be withdrawn.

### Describe behavior independently of callers

**Too tied to callers:**

```swift
/// View appearances reuse the current snapshot. Pull-to-refresh, foregrounding,
/// and store notifications explicitly request a fresh one through `loadContacts`.
```

**Focused on the contract:**

```swift
/// Fetches contacts when no successful snapshot is cached, sharing any in-flight fetch.
/// A cached snapshot skips the fetch even when empty, and losing access clears cached contacts.
```

The fetching conditions and effects remain useful when callers change.

### Describe behavior rather than instructing the reader

**Misplaced instruction:**

```swift
/// Keep the wallpaper and remove credit permission while preserving edit permission.
```

**Descriptive:**

```swift
/// Keeps the wallpaper and removes credit permission while preserving edit permission.
```

Instructions belong where the caller must take action.

### Keep the local mechanism clear

**Unnecessary caller detail:**

```swift
// SwiftUI can request the list from several tabs at once. All callers await
// the same fetch instead of invalidating and repeating each other's work.
```

**Direct:**

```swift
// Concurrent callers share the same in-flight fetch.
```

A single sentence is enough when it explains the mechanism.

### Preserve an intentional omission

**Redundant:**

```swift
// Skip indexData.
```

**Useful:**

```swift
// The documentation index stays on this device and is intentionally excluded from sync.
```

### Use a DocC callout for a caller requirement

**Rough:**

```swift
/// Call AFTER the source mutation, on the SAME transaction.
```

**Clear:**

```swift
/// Enqueues replication work for the collection.
///
/// - Important: Call after the source mutation using the same transaction.
```

### Explain agreed temporary plumbing

**Vague:**

```swift
// TODO: Clean this up.
```

**Useful when the replacement is agreed:**

```swift
// The language is passed explicitly until search receives it through dependency injection.
```

## Final check

Before finishing, confirm that:

- The comments match the implementation and preserve useful constraints.
- Related thoughts flow naturally without forced joins or excessive sentence breaks.
- The wording introduces no unsupported causes, promises, or assumptions.
- Documentation describes behavior, and instructions identify actual caller responsibilities.
- Prose contains no semicolons, while code examples retain any syntax they require.
- Comment-only changes leave executable behavior unchanged.
