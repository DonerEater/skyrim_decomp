// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header; the body follows bshavok/hkpSpringDamperConstraintMotor_b7a010.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb7a090 hkpVelocityConstraintMotor::Create
// Adapted bodies: hkpVelocityConstraintMotor::Create follows bshavok/hkpSpringDamperConstraintMotor_b7a010.cpp of this repository.
#include "hkpVelocityConstraintMotor_b7a090.h"

// Makes a new motor with this motor's settings.
hkpVelocityConstraintMotor* hkpVelocityConstraintMotor::Create() const
{
    return new hkpVelocityConstraintMotor(*this);
}
