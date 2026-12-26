// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names, also through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xcc2ef0 hkpGskBaseAgent::hkpGskBaseAgent
// CI hash: 0xcc2ef0 ??0hkpGskBaseAgent@@QEAA@AEBVhkpCdBody@@0PEAX@Z
// Adapted bodies: none.
#include "hkpGskBaseAgent_cc2ef0.h"

// Starts with the shapes apart by an unknown distance; the smaller of the two allowed depths counts.
hkpGskBaseAgent::hkpGskBaseAgent(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, void* a_contactMgr) :
    hkpIterativeLinearCastAgent(a_contactMgr)
{
    const hkpShape* shapeA = a_bodyA.shape;
    const hkpShape* shapeB = a_bodyB.shape;
    hkTransform     relative;
    relative.setMulInverseMul(*a_bodyA.motion, *a_bodyB.motion);
    if (shapeB->type == kTriangleShape) {
        unk18.initTriangle(shapeA, shapeB, relative);
    } else {
        unk18.init(shapeA, shapeB, relative);
    }
    unk30.setZero();
    unk30.quad.m128_f32[3] = -1.0f;
    unk24 = -1.0f;
    const float depthA = static_cast<const hkpCollidable*>(a_bodyA.getRoot())->allowedPenetrationDepth;
    const float depthB = static_cast<const hkpCollidable*>(a_bodyB.getRoot())->allowedPenetrationDepth;
    unk28 = depthB < depthA ? depthB : depthA;
}
