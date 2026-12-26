// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb69bd0 HkpObj_b69bd0::HkpObj_b69bd0
// Adapted bodies: none
#include "HkpObj_b69bd0.h"

// Sets default rigid body transform, inertia, damping, friction, and motion parameters.
HkpObj_b69bd0::HkpObj_b69bd0()
{
    position = _mm_setzero_ps(); // zero-initialize default position vector
    rotation = g_quatIdentity_b69bd0;
    linearVelocity = _mm_setzero_ps(); // zero-initialize default linear velocity
    angularVelocity = _mm_setzero_ps(); // zero-initialize default angular velocity
    inertiaTensor.col0 = _mm_setzero_ps(); // zero-initialize inertia column zero
    inertiaTensor.col1 = _mm_setzero_ps(); // zero-initialize inertia column one
    inertiaTensor.col2 = _mm_setzero_ps(); // zero-initialize inertia column two
    inertiaTensor.col0.m128_f32[0] = 1.0f;
    inertiaTensor.col1.m128_f32[1] = 1.0f;
    inertiaTensor.col2.m128_f32[2] = 1.0f;
    centerOfMass = _mm_setzero_ps(); // zero-initialize default center of mass
    mass = 1.0f;
    linearDamping = 0.0f;
    angularDamping = 0.05f;
    timeFactor = 1.0f;
    gravityFactor = 1.0f;
    friction = 0.5f;
    rollingFrictionMultiplier = 0.0f;
    restitution = 0.4f;
    maxLinearVelocity = 200.0f;
    maxAngularVelocity = 200.0f;
    allowedPenetrationDepth = -1.0f;
    motionType = 1;
    enableDeactivation = 1;
    solverDeactivation = 2;
    qualityType = -1;
    collisionResponse = 1;
    processContactCallbackDelay = 0xFFFFu;
    collisionFilterInfo = 0;
    shape = nullptr;
    localFrame = nullptr;
    autoRemoveLevel = 0;
    responseModifierFlags = 0;
    numShapeKeysInContactPointProperties = 0;
    forceCollideOntoPpu = 0;
}
