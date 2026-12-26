// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names, the sibling decompilations, symbol names of sibling builds and run-time type names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScaleMassVisitor, factor, FindStoredMotion, GetBodyMass, SetBodyMass: GUESS(low)
// Adapted bodies: none
#pragma once

#include "NiAVObject_1054aa0.h"

// The motion a keyframed body had before, or null when it has none or there is no Havok body.
inline hkpMotion* FindStoredMotion(const bhkRigidBody* a_body)
{
    hkpRigidBody* const havokBody = a_body->GetHavokBody();
    return havokBody ? havokBody->GetStoredMotion() : nullptr;
}

// The mass of a body, from its stored motion when it has one; zero without a Havok body.
inline float GetBodyMass(const bhkRigidBody* a_body)
{
    if (hkpMotion* stored = FindStoredMotion(a_body)) {
        return stored->GetMass();
    }
    if (hkpRigidBody* havokBody = a_body->GetHavokBody()) {
        return havokBody->GetRigidMotion()->GetMass();
    }
    return 0.0f;
}

// Changes the mass of a body, in its stored motion when it has one.
inline void SetBodyMass(const bhkRigidBody* a_body, float a_mass)
{
    if (hkpMotion* stored = FindStoredMotion(a_body)) {
        stored->SetMass(a_mass);
        return;
    }
    if (hkpRigidBody* havokBody = a_body->GetHavokBody()) {
        havokBody->SetMass(a_mass);
    }
}

// Multiplies the mass of the rigid body of each scene object.
struct ScaleMassVisitor
{
    // Handles one object; the walk always goes on.
    BSVisitControl operator()(NiAVObject* a_object) const
    {
        if (bhkCollisionObject* collision = CastToCollisionObject(a_object->collisionObject)) {
            if (bhkRigidBody* body = collision->GetRigidBody()) {
                const float mass = GetBodyMass(body);
                if (mass > 0.0f) {
                    SetBodyMass(body, mass * factor);
                }
            }
        }
        return BSVisitControl::kContinue;
    }

    float factor;  // 00
};
