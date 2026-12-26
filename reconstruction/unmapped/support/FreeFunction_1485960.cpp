// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1485960 Function1485960
// CI hash: 0x1485960 ?Function1485960@@YA_NPEBUObject1485960@@@Z
// Adapted bodies: none
#include "FreeFunction_1485960.h"

// Reads one flag byte of the object as a bool (guess).
bool Function1485960(const Object1485960* a_object)
{
    return a_object->flag19.load();
}
