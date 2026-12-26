// Source exposure: mixed (community declarations; the pinned image listing and its run-time type information; through the included header, CrashLogger PDB names; sibling source f3_decomp, cited for a resemblance only).
// Code origin: the compared function is reconstructed from the pinned image listing; hkpWorldObject::GetCollidable and hkpCdBody::GetShape follow CommonLibSSE-NG; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kHavokScale, collidable, shape: GUESS(low)
// 0x105df90 Obj105df90::Function105df90
// Adapted bodies: CharmedBaryon/CommonLibSSE-NG@b93280e: hkpWorldObject::GetCollidable (src/RE/H/hkpWorldObject.cpp:8, MIT), hkpCdBody::GetShape (src/RE/H/hkpCdBody.cpp:6, MIT)
#include "Obj105df90.h"

namespace
{
    constexpr float kHavokScale = 0.0142875f;  // game units to Havok units, a guess from its use in merged units
}

// Sets the radius of the phantom's shape from a length in game units. Does nothing without a phantom, a wrapped object or a shape.
// That the shape is always a convex one is a guess from the radius at its offset 0x20.
void Obj105df90::Function105df90(float a_radius)
{
    if (unk220) {
        const hkpCollidable* collidable = unk220->GetCollidable();
        hkpConvexShape* shape = collidable ? static_cast<hkpConvexShape*>(collidable->GetShape()) : nullptr;
        if (shape) {
            shape->radius = a_radius * kHavokScale;
        }
    }
}
