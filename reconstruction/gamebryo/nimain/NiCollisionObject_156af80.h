// Source exposure: mixed (the pinned image listing; through NiAVObject_404ff0.h, the CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the scene object and its collision object come from the included header.
// SPDX-License-Identifier: CC0-1.0
// NiCollisionObject, Function156af80, a_object: GUESS(low) STANDIN
// CollisionObject404ff0, target, NiAVObject_404ff0, collisionObject, AttachCollision: declared and labelled in NiAVObject_404ff0.h
#pragma once

#include "NiAVObject_404ff0.h"

// The collision object of a scene object.
class NiCollisionObject : public CollisionObject404ff0
{
public:
    // Attaches this to a scene object.
    void Function156af80(NiAVObject_404ff0* a_object);  // compared: 0x156af80
};
static_assert(sizeof(NiCollisionObject) == 0x18, "NiCollisionObject size");
