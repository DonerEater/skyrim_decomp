// Source exposure: mixed (the pinned image listing; unmapped/support/Owner1174cc0_1174cc0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1174910 Owner1174910::Owner1174910
// CI hash: 0x1174910 ??0Owner1174910@@QEAA@XZ
// Adapted bodies: none.
#include "Owner1174910_1174910.h"

// guess: builds every entry and lists all of them as free.
Owner1174910::Owner1174910()
{
    freeCount = kCapacity;
    for (std::uint32_t i = 0; i < kCapacity; ++i) {
        freeItems[i] = &items[i];
    }
}
