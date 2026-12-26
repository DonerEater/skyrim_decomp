// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1395330 Function1395330
// CI hash: 0x1395330 ?Function1395330@@YA_NPEBUObject1395330@@@Z
// Adapted bodies: none
#include "FreeFunction_1395330.h"

// Reads one flag byte of the object as a bool (guess).
bool Function1395330(const Object1395330* a_object)
{
    return a_object->flag78.load();
}
