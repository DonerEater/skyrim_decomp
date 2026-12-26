# 0x690e90 Function690e90

<!-- tags: wall/control-flow, construct/vector -->

- Function: 0x690e90 Function690e90
- Label: GUESS(low)
- Outcome: fixed
- Cause: branch-layout
- Best score: 19/19 aligned matching bytes on the first try (batch of 62 leaf and tail-call helpers)
- Attempts: 1

## What differed
This batch covers two recurring small-helper shapes alongside standalone leaf functions: null-guarded sub-object tail calls (`if (a_obj->sub) { return Helper(a_obj->sub); } return 0 / false / 0.0f;`, 17 functions), `BSTArray` last-element iterator getters returning `data + (size - 1)` when non-empty (6 functions), and member-offset tail-call forwarders passing `&a_obj->member` (7 functions).

## Spellings tried that did not help
- Returning an integer zero instead of `0.0f` for floating-point null-guarded forwarders: the return type must be `float` to match the floating-point fallback value.
- Using `std::uint64_t` instead of `void` for void-returning null-guarded forwarders: introduces an unused return value on the null path.

## Spelling that fixed it
Match the declared return type (`void`, `bool`, `std::uint32_t`, or `float`) to the null-path fallback value, declare the accessed sub-object pointer at its exact offset with `offsetof` `static_assert`, and tail-call the target helper directly:

```cpp
float Function6af190(Obj6af190* a_obj)
{
    if (a_obj->subF8) {
        return Helper_723370(a_obj->subF8);
    }
    return 0.0f;
}
```

For `BSTArray` last-element getters, a minimal `BSTArrayLast<T>` wrapper over `BSTArray<T>` in `BSTArrayLast202a00.h` returning `Iterator(static_cast<T*>(this->data) + (this->size - 1))` reproduces the exact 38-byte body without modifying `BSTArrayIterator.h`.
