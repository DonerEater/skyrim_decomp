// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x112af00 HkpObj_112af00::PopBelowThreshold
// Adapted bodies: none
#include "HkpObj_112af00.h"

// Pops trailing entries whose threshold falls below the given limit and records the last popped one.
void HkpObj_112af00::PopBelowThreshold(float a_limit)
{
    for (std::int32_t i = count - 1; i >= 0; --i)
    {
        HkpEntry_112af00* entry = entries[i];
        if (entry == nullptr || !(a_limit > entry->threshold))
        {
            break;
        }
        active = entry;
        entries[i] = nullptr;
        --count;
    }
}
