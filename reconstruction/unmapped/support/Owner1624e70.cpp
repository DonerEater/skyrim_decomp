// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1624e70 Owner1624e70::Function1624e70
// CI hash: 0x1624e70 ?Function1624e70@Owner1624e70@@QEAAXPEAX@Z
#include "Owner1624e70.h"

// Sets its pointer and calls one of its virtual functions.
// guess: there the object reacts to the new pointer.
void Owner1624e70::Function1624e70(void* a_value)
{
    unk58 = a_value;
    Unk_0E();
}
