// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1360910 Function1360910
// Adapted bodies: none
#include "FreeFunction_1360910.h"

// Destroys the object in place if non-null.
void Function1360910(Struct1360910* a_object)
{
    if (a_object) {
        a_object->~Struct1360910();
    }
}
