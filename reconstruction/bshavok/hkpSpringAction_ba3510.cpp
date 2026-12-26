// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpAction_ba29d0.h and hkpCdBody_b3fce0.h, community declarations and CrashLogger PDB names; the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba3510 hkpSpringAction_ba3510::SetPositionsInBodies
// CI hash: 0xba3510 ?SetPositionsInBodies@hkpSpringAction_ba3510@@QEAAXAEBUhkVector4@@0@Z
// Adapted bodies: none.
#include "hkpSpringAction_ba3510.h"

// Stores where the spring is attached to each body and takes the present distance of the two places as its rest length.
void hkpSpringAction_ba3510::SetPositionsInBodies(const hkVector4& a_positionInA, const hkVector4& a_positionInB)
{
    const hkpRigidBody_ba3510* const first = static_cast<const hkpRigidBody_ba3510*>(entityA);
    const hkpRigidBody_ba3510* const second = static_cast<const hkpRigidBody_ba3510*>(entityB);
    positionInA.quad = a_positionInA.quad;
    positionInB.quad = a_positionInB.quad;

    hkVector4 worldA;
    SetTransformedPosition(worldA, first->transform, a_positionInA);
    hkVector4 worldB;
    SetTransformedPosition(worldB, second->transform, a_positionInB);

    const __m128 difference = _mm_sub_ps(worldA.quad, worldB.quad);  // subtracts all lanes at once
    restLength = ToFloat(SquareRoot(DotProduct(difference, difference)));
}
