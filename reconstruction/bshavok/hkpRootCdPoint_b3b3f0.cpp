// Source exposure: mixed (CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; GetRootBody follows unmapped/support/hkpPhantomAgent_c81030.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: Havok is built with the older compiler and without exceptions; the image has no cleanup data for this function.
// 0xb3b3f0 hkpRootCdPoint::Functionb3b3f0
// CI hash: 0xb3b3f0 ?Functionb3b3f0@hkpRootCdPoint@@QEAAXAEBUhkpCdPoint@@@Z
// Adapted bodies: GetRootBody, from reconstruction/unmapped/support/hkpPhantomAgent_c81030.cpp of this repository
#include "hkpRootCdPoint_b3b3f0.h"

// Follows the parents of a body up to the outermost one, which is a whole collidable.
inline const hkpCollidable* GetRootBody(const hkpCdBody* a_body)
{
    const hkpCdBody* root = a_body;
    while (root->parent) {
        root = root->parent;
    }
    return static_cast<const hkpCollidable*>(root);
}

// Takes over a reported contact: the contact itself, the outermost bodies and the shape keys of the two parts that touch.
void hkpRootCdPoint::Functionb3b3f0(const hkpCdPoint& a_point)
{
    contact = a_point.contact;
    rootCollidableA = GetRootBody(a_point.cdBodyA);
    rootCollidableB = GetRootBody(a_point.cdBodyB);
    shapeKeyA = a_point.cdBodyA->shapeKey;
    shapeKeyB = a_point.cdBodyB->shapeKey;
}
