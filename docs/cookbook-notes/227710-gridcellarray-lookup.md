# 0x227710 GridCellArray::sub_1401D5440

<!-- tags: method/diagnostic -->

- Function: 0x227710 GridCellArray::sub_1401D5440
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: register-allocation
- Best score: 53/53 (aligned_matching_bytes)
- Attempts: 3

## What differed

The lookup returns the address of a cell pointer. The caller assumes valid coordinates and tests the cell stored in that slot. Combining the bounds check and the index calculation into one expression changed how the compiler kept the forwarded argument live across the lookup.

## Spellings tried that did not help

- Returning early for either invalid coordinate produced a shorter conditional tail call.
- Initializing the slot to null before the bounds check recovered the call shape but moved the null initialization too early.

## Spelling that fixed it

Separate the two-coordinate predicate from the slot calculation. Use a local width for the row stride and keep the entire index unsigned and 32-bit.

```cpp
bool Contains(std::uint32_t x, std::uint32_t y) const
{
    return x < length && y < length;
}

TESObjectCELL** GetCellSlot(std::uint32_t x, std::uint32_t y) const
{
    const std::uint32_t width = length;
    return Contains(x, y) ? &cells[width * x + y] : nullptr;
}
```
