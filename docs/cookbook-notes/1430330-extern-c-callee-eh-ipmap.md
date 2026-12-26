# 0x1430330 CreateTwitchAccountData_1430330

<!-- tags: abi/exception, abi/calling-convention -->

- Function: 0x1430330 CreateTwitchAccountData_1430330
- Label: OBSERVED
- Outcome: fixed
- Cause: other
- Best score: 702/702 aligned matching bytes; native local comparator PASS
- Attempts: 16

## What differed

All code bytes agreed, but the IP-to-state map of the exception data lacked its last entry, the one that leaves the state of the
returned owner after the last call. 0x142f070 had the same kind of difference.

## Spellings tried that did not help

- An `else` branch or a scope of its own for the last calls: the code bytes changed.
- `std::move` on the returned owner, other forms of the early returns, helpers for the lookups: the code bytes changed or the entry was still missing.

## Spelling that fixed it

The callees were declared `extern "C"` in an included header. With `/EHsc` the compiler takes such functions not to throw, so a
call to them ends no state. Declaring the same addresses as ordinary C++ functions gave the missing entry:

```cpp
void DecodeText_13f07a0(JsonFieldExtractors1JsonNode* a_node, void* a_text);
```

When only the exception data differs, look at the linkage of every callee first.
