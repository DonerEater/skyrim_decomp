// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; stamped as a twin of 0xf97980.
// SPDX-License-Identifier: CC0-1.0
// 0x1573640 Function1573640
// CI hash: 0x1573640 ?Function1573640@@YAXPEAUOwner1573640@@PEAVRefObjectf97980@@@Z
// Adapted bodies: the compared body, from its twin 0xf97980 (reconstruction/unmapped/support/FreeFunction_f97980.cpp).
#include "FreeFunction_1573640.h"

// Makes both references of the owner point to the same object.
void Function1573640(Owner1573640* a_owner, RefObjectf97980* a_object)
{
    a_owner->pointer20 = a_object;
    a_owner->pointer48 = a_object;
}
