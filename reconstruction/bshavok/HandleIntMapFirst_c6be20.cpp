// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit for 0xc6be90; the search starts at the first entry. The storage comes from the merged unit for 0xc6be50.
// SPDX-License-Identifier: CC0-1.0
// 0xc6be20 HandleIntMapFirst_c6be20::GetFirst
// CI hash: 0xc6be20 ?GetFirst@HandleIntMapFirst_c6be20@@QEBA_JXZ
// Adapted bodies: the compared body, from 0xc6be90 (bshavok/HandleIntMapNext_c6be90), merged.
#include "HandleIntMapFirst_c6be20.h"

// Returns the index of the first used entry, or the table size when there is none.
std::int64_t HandleIntMapFirst_c6be20::GetFirst() const
{
    int index = 0;
    for (; index <= hashMask; ++index) {
        if (entries[index].key.object != kFreeEntry) {
            break;
        }
    }
    return index;
}
