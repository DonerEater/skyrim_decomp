// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x147a660 Function147a660
// CI hash: 0x147a660 ?Function147a660@@YA_NPEBUObject147a660@@@Z
// Adapted bodies: none
#include "FreeFunction_147a660.h"

// Reads one flag byte of the object as a bool (guess).
bool Function147a660(const Object147a660* a_object)
{
    return a_object->flag68.load();
}
