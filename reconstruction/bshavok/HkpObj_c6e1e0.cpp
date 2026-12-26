// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc6e1e0 HkpObj_c6e1e0::ProcessEntries
// Adapted bodies: none
#include "HkpObj_c6e1e0.h"

// Walks all entries in the map, running both item lists per target, and returns 1 on a null target.
std::int32_t HkpObj_c6e1e0::ProcessEntries()
{
    std::uint8_t valid;
    for (void* it = map.GetIterator(); map.IsValid(&valid, it), valid != 0; it = map.GetNext(it)) {
        MapEntry_c6e1e0* entry = map.GetValue(it);
        if (entry->target == nullptr) {
            return 1;
        }
        for (std::int32_t i = 0; i < entry->listASize; ++i) {
            ScopeGuard_c6e1e0 guard(entry->target);
            entry->listAData[i].Apply(&guard);
        }
        for (std::int32_t i = 0; i < entry->listBSize; ++i) {
            entry->listBData[i].Update(entry->target);
        }
    }
    return 0;
}
