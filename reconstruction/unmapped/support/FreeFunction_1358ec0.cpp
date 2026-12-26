// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1358ec0 Function1358ec0
// Adapted bodies: none
#include "FreeFunction_1358ec0.h"

// Destroys the record unless the pointer is null.
void Function1358ec0(Record1358ec0* a_record)
{
    if (a_record) {
        a_record->~Record1358ec0();
    }
}
