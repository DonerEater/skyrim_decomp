// Source exposure: mixed (the pinned image listing; through AutoMemContext.h, BSReadWriteLock.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x29b1f0 KeyFlags::SetFlag
// CI hash: 0x29b1f0 ?SetFlag@KeyFlags@@SAXII_N@Z
// Adapted bodies: none
#include "KeyFlags_29b1f0.h"

// Changes one flag of a key and stores the result.
void KeyFlags::SetFlag(std::uint32_t a_key, std::uint32_t a_bit, bool a_enable)
{
    FlagEntry entry = {};
    LookUpFlags(a_key, entry);
    if (a_enable) {
        entry.flags |= 1 << a_bit;
    } else {
        entry.flags &= ~(1 << a_bit);
    }
    Store(a_key, entry);
}
