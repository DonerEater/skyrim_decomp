// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3af650 Function3af650
// Adapted bodies: none
#include "FreeFunction_3af650.h"

// Rolls a random percentage against each non-null entry in the selected slot array and returns the first match.
void* Function3af650(Container_3af650* a_self, std::int32_t a_index)
{
    if (a_index < 0 || a_index > 7)
    {
        return nullptr;
    }

    EntryArray_3af650* arr = a_self->slots[a_index];
    if (arr == nullptr || arr->count == 0)
    {
        return nullptr;
    }

    Entry_3af650** it = arr->data;
    Entry_3af650** end = it + arr->count;
    for (; it != end; ++it)
    {
        Entry_3af650* entry = *it;
        if (entry != nullptr)
        {
            static Rng_3af650 s_rng;
            if (s_rng.Next(100u) < entry->chance)
            {
                return entry->result;
            }
        }
    }
    return nullptr;
}
