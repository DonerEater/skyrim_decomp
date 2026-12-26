// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; through hkMatrix3f_aab170.h, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkSweptTransform, centerOfMass0, centerOfMass1, rotation0, rotation1, centerOfMassLocal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the caller at 0xc02360 passes the address of the swept transform inside a motion state
// hkSweptTransform::Functionc02320, a_position, a_rotation, positionMask: GUESS(low)
// hkVector4f: from bshavok/hkMatrix3f_aab170.h, labelled there; also stands for the quaternion type of the rotations
#pragma once

#include <cstddef>

#include "hkMatrix3f_aab170.h"

// Where a body is at the start and at the end of a step.
class hkSweptTransform
{
public:
    // Puts the body at rest: the start and the end are the same place.
    void Functionc02320(const hkVector4f& a_position, const hkVector4f& a_rotation);  // compared: 0xc02320

    hkVector4f centerOfMass0;      // 00
    hkVector4f centerOfMass1;      // 10
    hkVector4f rotation0;          // 20
    hkVector4f rotation1;          // 30
    hkVector4f centerOfMassLocal;  // 40
};
static_assert(offsetof(hkSweptTransform, centerOfMass1) == 0x10, "hkSweptTransform::centerOfMass1 offset");
static_assert(offsetof(hkSweptTransform, rotation0) == 0x20, "hkSweptTransform::rotation0 offset");
static_assert(offsetof(hkSweptTransform, rotation1) == 0x30, "hkSweptTransform::rotation1 offset");
static_assert(offsetof(hkSweptTransform, centerOfMassLocal) == 0x40, "hkSweptTransform::centerOfMassLocal offset");
static_assert(sizeof(hkSweptTransform) == 0x50, "hkSweptTransform size");
