// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1396620 Function1396620
// CI hash: 0x1396620 ?Function1396620@@YA_NPEBUObject1396620@@@Z
// Adapted bodies: none
#include "FreeFunction_1396620.h"

// Reads one flag byte of the object as a bool (guess).
bool Function1396620(const Object1396620* a_object)
{
    return a_object->flag19.load();
}
