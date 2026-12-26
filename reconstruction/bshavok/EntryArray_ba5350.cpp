// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xba5350 DistributeValues_ba5350
// Adapted bodies: none
#include "EntryArray_ba5350.h"

// Collects matching entries and divides both totals evenly across their fields.
void DistributeValues_ba5350(void* a_ctx0, void* a_ctx1, void* a_ctx2, float a_totalA, float a_totalB)
{
    EntryArray_ba5350 entries;
    CollectEntries_ba5350(a_ctx0, a_ctx1, a_ctx2, entries);

    if (entries.size != 0) {
        const float invCount = 1.0f / static_cast<float>(entries.size);
        a_totalA *= invCount;
        a_totalB *= invCount;
        for (std::int32_t i = 0; i < entries.size; ++i) {
            Entry_ba5350* entry = entries.data[i];
            entry->val18 = a_totalA;
            entry->val1C = a_totalB;
        }
    }
}
