// Source exposure: mixed (the pinned image listing; unmapped/support/Owner51df90_51df90.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x51dbe0 Owner51dbe0::Owner51dbe0
// CI hash: 0x51dbe0 ??0Owner51dbe0@@QEAA@XZ
// Adapted bodies: none.
#include "Owner51dbe0_51dbe0.h"

// guess: builds every entry and lists all of them as free.
Owner51dbe0::Owner51dbe0()
{
    freeCount = kCapacity;
    for (std::uint32_t i = 0; i < kCapacity; ++i) {
        freeItems[i] = &items[i];
    }
}
