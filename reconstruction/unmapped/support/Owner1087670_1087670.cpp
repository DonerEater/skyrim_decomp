// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the compared body.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1087670 Owner1087670::Function1087670
// CI hash: 0x1087670 ?Function1087670@Owner1087670@@QEAAXPEAX@Z
// Adapted bodies: Function1087670, from its twin 0x1058fb0 (reconstruction/bshavok/bhkRigidBody.cpp)
#include "Owner1087670_1087670.h"

// Passes the argument on to the wrapped body, if there is one, while its world is locked for reading.
void Owner1087670::Function1087670(void* a_arg)
{
    Body1087670* const wrapped = body;
    if (wrapped != nullptr) {
        ReadLock1087670 lock(GetWorld());
        wrapped->Prepare();
        wrapped->Apply(a_arg, 0);
    }
}
