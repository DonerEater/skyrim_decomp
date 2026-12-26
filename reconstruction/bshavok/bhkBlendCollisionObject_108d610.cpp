// Source exposure: mixed (the pinned image listing; community headers; run-time type names; CrashLogger PDB names, the sibling decompilations and symbol names of sibling builds through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x108d610 bhkBlendCollisionObject::AddBodyToWorld
// Adapted bodies: none
#include "bhkBlendCollisionObject_108d610.h"

// The collision layers of the limbs of characters.
enum BipedLayer : std::uint32_t
{
    kBiped = 8,
    kDeadBip = 32,
    kBipedNoCC = 33,
};

// Whether a layer is one of those of character limbs.
inline bool IsBipedLayer(std::uint32_t a_layer)
{
    return a_layer == kBiped || a_layer == kDeadBip || a_layer == kBipedNoCC;
}

// Puts the body of a character limb into this object's world. The name is a guess.
void bhkBlendCollisionObject::AddBodyToWorld()
{
    bhkRigidBody* rigidBody = CastToRigidBody(body);
    if (rigidBody && IsBipedLayer(rigidBody->GetFilterLayer()) && world) {
        rigidBody->MoveToWorld(world);
    }
}
