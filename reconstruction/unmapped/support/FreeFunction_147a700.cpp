// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x147a700 Function147a700
// CI hash: 0x147a700 ?Function147a700@@YA_NPEBUObject147a700@@@Z
// Adapted bodies: none
#include "FreeFunction_147a700.h"

// Reads one flag byte of the object as a bool (guess).
bool Function147a700(const Object147a700* a_object)
{
    return a_object->flag60.load();
}
