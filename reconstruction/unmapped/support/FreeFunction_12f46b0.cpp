// Source exposure: mixed (the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12f46b0 Function12f46b0
// Adapted bodies: none
#include "FreeFunction_12f46b0.h"

// Destroys the items of the range.
void Function12f46b0(void*, Item12f46b0* a_begin, Item12f46b0* a_end)
{
    for (; a_begin != a_end; ++a_begin) {
        a_begin->~Item12f46b0();
    }
}
