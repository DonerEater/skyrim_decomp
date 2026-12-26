// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc617b0 HavokObj_c617b0::InternString
// Adapted bodies: none
#include "HavokObj_c617b0.h"

// Returns an interned copy of a_str from the map, duplicating and inserting it if absent.
StringResult_c617b0 HavokObj_c617b0::InternString(const char* a_str)
{
    if (a_str) {
        const char* found = stringMap.GetWithDefault(a_str, nullptr);
        if (!found) {
            found = DuplicateString_c617b0(a_str);
            stringMap.Insert(found, found);
        }
        return StringResult_c617b0(found);
    }
    return StringResult_c617b0(nullptr);
}
