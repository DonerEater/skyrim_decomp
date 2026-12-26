// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8c9d50 Function8c9d50
// Adapted bodies: none
#include "FreeFunction_8c9d50.h"

// Classifies a_location as out-of-range (0), goal (1), or fallback (2) relative to the start position and triangle table.
std::uint32_t Function8c9d50(Policy_8c9d50* a_self, const Location_8c9d50& a_location)
{
    std::uint32_t test = 0;
    if (!IsWithin_8c9d50(a_location.position, a_self->search->request->startPos, g_radius_8c9d50)) {
        if (a_self->table == nullptr || a_self->table->GetValue(a_location) != Table_8c9d50::kNoEntry) {
            test = 1;
        } else {
            test = 2;
        }
    }
    return test;
}
