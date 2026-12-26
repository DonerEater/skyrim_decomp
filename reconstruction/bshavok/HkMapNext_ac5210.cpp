// Source exposure: mixed (the pinned image listing; through HkMap_aa6e80.h and hkBool.h, declarations from sibling projects).
// Code origin: adapted from the merged 0xabf440 (bshavok/CachedStringMap_abf440); the class, its entry type and the width of the parameter differ. The storage comes from HkMap_aa6e80.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xac5210 HkMapNext_ac5210::GetNext
// CI hash: 0xac5210 ?GetNext@HkMapNext_ac5210@@QEBA_J_J@Z
// Adapted bodies: the compared body, from its twin 0xabf440 (bshavok/CachedStringMap_abf440.cpp).
#include "HkMapNext_ac5210.h"

// Returns the index of the next used entry after a_index, or the table size when there is none.
std::int64_t HkMapNext_ac5210::GetNext(std::int64_t a_index) const
{
    int index = static_cast<int>(a_index) + 1;
    for (; index <= hashMask; ++index) {
        if (static_cast<const HkMapEntry_ac5210*>(entries)[index].key != kFreeEntry) {
            break;
        }
    }
    return index;
}
