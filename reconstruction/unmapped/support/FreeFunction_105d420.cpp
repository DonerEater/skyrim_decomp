// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x105d420 Function105d420
#include "FreeFunction_105d420.h"

// Casts the holder's object to a rigid body and zeroes its linear and angular velocities if either is non-zero.
void Function105d420(Holder_105d420* a_holder)
{
    NiObj_105d420* obj = a_holder->obj;
    if (obj == nullptr) {
        return;
    }

    RigidBody_105d420* body = obj->IsKindOf(&g_rigidBodyRTTI_105d420)
        ? static_cast<RigidBody_105d420*>(obj)
        : nullptr;
    if (body == nullptr) {
        return;
    }

    const Vec4_105d420& linVel = body->hkBody != nullptr ? body->hkBody->linearVelocity : g_zeroVec_105d420;
    if (!Equals3_105d420(linVel, g_zeroVec_105d420)) {
        body->SetLinearVelocity(g_zeroVec_105d420);
    }

    const Vec4_105d420& angVel = body->hkBody != nullptr ? body->hkBody->angularVelocity : g_zeroVec_105d420;
    if (!Equals3_105d420(angVel, g_zeroVec_105d420)) {
        body->SetAngularVelocity(g_zeroVec_105d420);
    }
}
