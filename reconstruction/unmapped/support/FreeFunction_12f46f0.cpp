// Source exposure: mixed (the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12f46f0 Function12f46f0
// Adapted bodies: none
#include "FreeFunction_12f46f0.h"

// Destroys the records of the range.
void Function12f46f0(void*, Record12f46f0* a_begin, Record12f46f0* a_end)
{
    for (; a_begin != a_end; ++a_begin) {
        a_begin->~Record12f46f0();
    }
}
