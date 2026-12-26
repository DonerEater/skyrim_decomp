// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc6f7e0 Reader_c6f7e0::_requireReferenceInfo
// Adapted bodies: none
#include "Reader_c6f7e0.h"

// Looks up a reference info entry by key, allocating and inserting a default-initialized one if absent.
RefInfo_c6f7e0* Reader_c6f7e0::_requireReferenceInfo(void* a_key)
{
    RefInfo_c6f7e0* info = refMap.Find(a_key, nullptr);
    if (info != nullptr) {
        return info;
    }

    RefInfo_c6f7e0* created = new RefInfo_c6f7e0();
    refMap.Insert(a_key, created);
    return created;
}
