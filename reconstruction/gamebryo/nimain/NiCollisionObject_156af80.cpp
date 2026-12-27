// Source exposure: mixed (the pinned image listing; through NiAVObject_404ff0.h, the CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the scene object and its collision object come from the included header.
// SPDX-License-Identifier: CC0-1.0
// 0x156af80 NiCollisionObject::Function156af80
// CI hash: 0x156af80 ?Function156af80@NiCollisionObject@@QEAAXPEAVNiAVObject_404ff0@@@Z
// Adapted bodies: none
#include "NiCollisionObject_156af80.h"

// Remembers the scene object and becomes its collision object, unless it is that already.
void NiCollisionObject::Function156af80(NiAVObject_404ff0* a_object)
{
    target = a_object;
    if (a_object && a_object->collisionObject != this) {
        a_object->AttachCollision(this);
    }
}
