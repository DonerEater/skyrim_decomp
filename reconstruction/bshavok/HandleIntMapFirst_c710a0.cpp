// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this author's own unit for 0xc6be20 (same change); only the class differs.
// SPDX-License-Identifier: CC0-1.0
// 0xc710a0 HandleIntMapFirst_c710a0::GetFirst
// CI hash: 0xc710a0 ?GetFirst@HandleIntMapFirst_c710a0@@QEBA_JXZ
// Adapted bodies: the compared body, from its twin 0xc6be20 (bshavok/HandleIntMapFirst_c6be20), same change.
#include "HandleIntMapFirst_c710a0.h"

// Returns the index of the first used entry, or the table size when there is none.
std::int64_t HandleIntMapFirst_c710a0::GetFirst() const
{
    int index = 0;
    for (; index <= hashMask; ++index) {
        if (entries[index].key.object != kFreeEntry) {
            break;
        }
    }
    return index;
}
