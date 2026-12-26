// Source exposure: mixed (the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12a3280 Function12a3280
// Adapted bodies: none
#include "FreeFunction_12a3280.h"

// Destroys the entries of the range.
void Function12a3280(void*, Entry12a3280* a_begin, Entry12a3280* a_end)
{
    for (; a_begin != a_end; ++a_begin) {
        a_begin->~Entry12a3280();
    }
}
