// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0xdf8ca0 Wrap_df8ca0
#include "Handler_df8ca0.h"

// Wraps an object with the one handler of its kind.
Wrapped_df8ca0 Wrap_df8ca0(void* a_object)
{
    static Handler_df8ca0 handler;
    // The object is told to the same handler that the result names.
    Handler_df8ca0* const current = &handler;
    current->Attach(a_object);
    return { current, a_object };
}
