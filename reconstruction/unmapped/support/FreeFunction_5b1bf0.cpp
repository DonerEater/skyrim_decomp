// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0x5b1bf0.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5b1bf0 Function5b1bf0

#include "FreeFunction_5b1bf0.h"

void Function5b1bf0(Array_5b1bf0* a_array, Value_5b1bf0* a_out)
{
    for (Entry_5b1bf0* it = (a_array->size10 == 0u ? nullptr : a_array->data00);
         it != (a_array->size10 == 0u ? nullptr : a_array->data00 + a_array->size10);
         ++it) {
        PrepareEntry_5b1bf0(it);
        Value_5b1bf0 value;
        const char* const name = it->strE8 ? it->strE8 : "";
        if (LookupValue_5b1bf0(&g_mgr_5b1bf0, name, &value)) {
            a_out->iface00->PushBack(a_out->data10, &value);
        }
    }
}
