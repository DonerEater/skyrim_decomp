// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1358e80 Destroy1358e80
// CI hash: 0x1358e80 ?Destroy1358e80@@YAXPEAUObject1358e80@@@Z
// Adapted bodies: none
#include "FreeFunction_1358e80.h"

void Destroy1358e80(Object1358e80* a_object)
{
    if (a_object) {
        a_object->~Object1358e80();
    }
}
