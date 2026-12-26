// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4339b0 Function4339b0
#include "FreeFunction_4339b0.h"

// Load the named resource, or the fallback, and assign it to the target.
void Function4339b0(void*, Source4339b0* source, Target4339b0* target)
{
    Pointer4339b0 result;
    Entry4339b0* const entry = source->Find(3);
    if (entry && entry->name.Length()) {
        g_loader4339b0->Load(entry->name.data, result, true, true);
        if (!result.value)
            result.Assign(g_fallback4339b0.value);
        target->holder->resource.Assign(result.value);
    }
}
