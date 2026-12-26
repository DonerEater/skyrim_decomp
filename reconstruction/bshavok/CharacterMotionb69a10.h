// Source exposure: mixed (the pinned image listing and its RTTI; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CharacterMotionb69a10: STANDIN EXE_RTTI; a view of hkpCharacterMotion whose vectors are SIMD values
// hkpMotion::GetProjectedPointVelocity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CharacterMotionb69a10::GetProjectedPointVelocity, a_point, a_normal, a_velOut, a_invVirtMassOut: GUESS(low) STANDIN; named like that function of hkpMotion and its parameters
#pragma once

#include "KeyframedRigidMotionb670d0.h"

class CharacterMotionb69a10 : public RigidMotionb670d0
{
public:
    void GetProjectedPointVelocity(const Vector4b670d0& a_point, const Vector4b670d0& a_normal, float& a_velOut, float& a_invVirtMassOut) const override;
};
