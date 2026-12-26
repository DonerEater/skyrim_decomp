// Source exposure: binary-analysis (the pinned image listing).
// Code origin: follows the merged unmapped/support/FreeFunction_52cdb0 (0x52cdb0); written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the four distance tests match only under the fast floating-point recipe.
// 0x52ce50 FreeFunction52ce50
// Adapted bodies: FreeFunction52ce50, from Function52cdb0 in unmapped/support/FreeFunction_52cdb0.cpp (CC0-1.0)
#include "FreeFunction_52ce50.h"

// Finds the first entry whose four numbers are all within the tolerance of the wanted ones.
Entry52ce50* FreeFunction52ce50(const Table52ce50* a_table, const Values52cdb0* a_query)
{
    for (std::uint32_t i = 0; i < a_table->unk48; ++i) {
        Entry52ce50* const entry = a_table->unk38[i];
        if (std::abs(entry->unk14.x - a_query->x) > kTolerance52ce50 ||
            std::abs(entry->unk14.y - a_query->y) > kTolerance52ce50 ||
            std::abs(entry->unk14.z - a_query->z) > kTolerance52ce50 ||
            std::abs(entry->unk14.w - a_query->w) > kTolerance52ce50) {
            continue;
        }
        return entry;
    }
    return nullptr;
}
