// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Owner_b97890::SetCurrent.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xb97890 Owner_b97890::SetCurrent
// CI hash: 0xb97890 ?SetCurrent@Owner_b97890@@QEAAXIPEAX0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1416a0000_6_o2.cpp:91
// Adapted bodies: Owner_b97890::SetCurrent, from src/f4staging/f4blk_1416a0000_6_o2.cpp (0x1416a60e0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Owner_b97890.h"

// Calls Leave on the current entry with the new position, stores the new position, then calls Enter on that entry
// with the old position.
void Owner_b97890::SetCurrent(std::uint32_t a_index, void* a_first, void* a_second)
{
    const std::uint32_t previous = current;
    items->GetEntry(previous)->Leave(this, a_index, a_first, a_second);
    current = a_index;
    items->GetEntry(a_index)->Enter(this, previous, a_first, a_second);
}
