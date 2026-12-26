// Source exposure: mixed (the image's run-time type information; through bhkRigidBody.h, community declarations, CrashLogger PDB names, names from the 2013 linker map and the public sibling decompilations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBoxMotion_b69640: STANDIN EXE_RTTI; hkpBoxMotion, whose merged declarations have no angular impulse function
// hkpBoxMotion_b69640::ApplyAngularImpulse, a_impulse: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the virtual function of hkpMotion at this slot
// AsVector, Broadcast, Transpose, RotateByInverse, Rotate, Lane, a_vector, a_first, a_second, a_third, a_axes, a_direction, first, second, third, low, high, local, x, y, z: GUESS(low)
// hkpMotion, hkVector4: from bshavok/bhkRigidBody.h, labelled there
#pragma once

#include "bshavok/bhkRigidBody.h"

// The motion of a body with a box-shaped inertia.
class hkpBoxMotion_b69640 : public hkpMotion
{
public:
    void ApplyAngularImpulse(const hkVector4& a_impulse) override;  // 15, compared: 0xb69640
};
