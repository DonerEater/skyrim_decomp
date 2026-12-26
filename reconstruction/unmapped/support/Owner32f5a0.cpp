// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x32f5a0 Owner32f5a0::Function32f5a0
// CI hash: 0x32f5a0 ?Function32f5a0@Owner32f5a0@@QEAAXUEntry32f5a0@@@Z
#include "Owner32f5a0.h"

// Adds the entry at the end of the list.
void Owner32f5a0::Function32f5a0(Entry32f5a0 a_entry)
{
    const std::int32_t index = unk200;
    unk200 = index + 1;
    unk10[index] = a_entry;
}
