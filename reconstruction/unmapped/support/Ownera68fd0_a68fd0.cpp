// Source exposure: mixed (BSUserContent_584ba0.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa68fd0 Ownera68fd0::GetLevel
// CI hash: 0xa68fd0 ?GetLevel@Ownera68fd0@@QEAAHUTextPairKey@BSPlatform@@@Z
// Adapted bodies: none
#include "Ownera68fd0_a68fd0.h"

// Looks the key up in the first index, then in the second, and returns the entry's level, or -1 without an entry.
std::int32_t Ownera68fd0::GetLevel(TextPairKey a_key)
{
    Entrya68fd0* entry = Finda76d00(a_key, &first);
    if (!entry) {
        entry = Finda76d00(a_key, &second);
        if (!entry) {
            return -1;
        }
    }
    return entry->level;
}
