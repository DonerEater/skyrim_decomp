// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x608580 Function608580

#include "FreeFunction_608580.h"

// Allocates a new Entry_608580 initialized from a_s1 and a_s2 and appends it to a_self->arr28.
void Function608580(Owner_608580* a_self, const char* a_s1, const char* a_s2)
{
    // NOTE: original function does not check a_self or a_self->arr28.data00 for null.
    Entry_608580* const entry = new Entry_608580(a_s1, a_s2);
    Arr_608580&         arr = a_self->arr28;
    const std::uint32_t idx = arr.AllocSlot();
    arr.data00[idx] = entry;
}
