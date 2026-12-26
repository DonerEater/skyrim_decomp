// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x81a690 Function81a690
#include "FreeFunction_81a690.h"

#include <cfloat>

// Reports the count, value and flags of the source's entry, or defaults when the table has none.
bool Function81a690(EntryTable_81a690* a_table, HandleSource_81a690* a_source, std::int32_t* a_outCount, Scalar_81a690* a_outValue, bool* a_outFlag0, bool* a_outFlag1)
{
    std::uint32_t handle;
    const Entry_81a690* entry = FindEntry_81a690(a_table, *GetHandle_81a690(a_source, &handle));
    if (entry) {
        std::int32_t count = 0;
        if (entry->count04 <= 0 || (entry->value08 <= 0.0f && !entry->GetFlag1())) {
            count = entry->count04;
        }
        *a_outCount = count;
        *a_outValue = entry->value8C;
        *a_outFlag0 = entry->GetFlag0();
        *a_outFlag1 = entry->GetFlag1();
    } else {
        *a_outCount = -1000;
        a_outValue->value = -FLT_MAX;
        *a_outFlag0 = false;
        *a_outFlag1 = false;
    }
    return entry != nullptr;
}
