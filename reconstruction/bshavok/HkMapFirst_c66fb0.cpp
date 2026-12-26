// Source exposure: mixed (the pinned image listing; through HkMap_aa6e80.h and hkBool.h, declarations from sibling projects).
// Code origin: adapted from this author's own unit for 0xc6be20 (same change); the class differs. The entry type and the storage come from this author's own unit for 0xc67020 (same change).
// SPDX-License-Identifier: CC0-1.0
// 0xc66fb0 HkMapFirst_c66fb0::GetFirst
// CI hash: 0xc66fb0 ?GetFirst@HkMapFirst_c66fb0@@QEBA_JXZ
// Adapted bodies: the compared body, from its twin 0xc6be20 (bshavok/HandleIntMapFirst_c6be20), same change.
#include "HkMapFirst_c66fb0.h"

// Returns the index of the first used entry, or the table size when there is none.
std::int64_t HkMapFirst_c66fb0::GetFirst() const
{
    int index = 0;
    for (; index <= hashMask; ++index) {
        if (static_cast<const HkMapEntry_c67020*>(entries)[index].key != kFreeEntry) {
            break;
        }
    }
    return index;
}
