# 0x5b9d90 AbsorbEffect::Create

<!-- tags: construct/allocation, construct/destructor, abi/exception -->

- Function: 0x5b9d90 AbsorbEffect::Create
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: other
- Best score: 171/171 hash matches for the compared functions of this change (factory, scrap-heap, singleton and related templates)
- Attempts: 2

## What differed
For thread-local memory-context guards (`ScopedCtx_147420`), storing both the slot pointer and the previous tag as members kept an extra register live and made every factory and scrap-heap wrapper slightly longer. For the static-local registered singletons, the manager getter had to be declared non-throwing, registration had to go through a middle base class above a virtual-destructor root, and the object pointer had to be passed by `void* const&` before the unwind data and the stack-slot order came out the same.

## Spellings tried that did not help
- Storing `std::uint32_t* slot;` alongside `std::uint32_t prev;` in `ScopedCtx_147420`: the factory and scrap-heap wrappers came out longer.
- Passing `void* self = this; Register(..., &self, &tmp);` directly in the singleton registration: the two stack temporaries came out in the opposite order.

## Spelling that fixed it
Store only `std::uint32_t prev;` in `ScopedCtx_147420` (writing `g_tlsMemCtx` directly in the constructor and destructor), and cache `void* p = buf;` before `EnsureInitialized` in `ScopedScrapFree`:

```cpp
struct ScopedCtx_147420 {
    std::uint32_t prev;
    ScopedCtx_147420(std::uint32_t tag) { prev = g_tlsMemCtx; g_tlsMemCtx = tag; }
    ~ScopedCtx_147420() { g_tlsMemCtx = prev; }
};
```

The `Create` functions declared under their real effect classes use `AutoMemContext` (`bscore/AutoMemContext.h`), the shared class of the same guard.
