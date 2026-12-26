# 0x174c810 Obj174c810::g_unk31e0640

<!-- tags: method/diagnostic -->

- Function: 0x174c810 Obj174c810::g_unk31e0640
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 12/12 (aligned_matching_bytes)
- Attempts: 1

## What differed

A default-constructed string can produce the same cleanup as one constructed from text. Comparing the teardown alone leaves the starting value and the reason for the object unresolved.

## Spellings tried that did not help

The previous definition left the handle empty. It did not account for the text argument in the paired initializer at 0x214c0.

## Spelling that fixed it

Follow the same handle back to startup. Confirm that construction uses the pooled string constructor and that the initializer registers this particular cleanup. Declare the source text externally and construct the handle from it.

```cpp
extern const char initialText[];
BSFixedString Owner::handle(initialText);
```

The same check identified 56 distinct handles in this family. Two share the same source text. A handle owned by a function-local static needs its own accessor and falls outside this pattern.
