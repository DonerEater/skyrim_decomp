// Source exposure: mixed (the pinned image listing; unmapped/support/Owner244d40_244d40.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x244990 Owner244990::Owner244990
// CI hash: 0x244990 ??0Owner244990@@QEAA@XZ
// Adapted bodies: none.
#include "Owner244990_244990.h"

// guess: builds every entry and lists all of them as free.
Owner244990::Owner244990()
{
    freeCount = kCapacity;
    for (std::uint32_t i = 0; i < kCapacity; ++i) {
        freeItems[i] = &items[i];
    }
}
