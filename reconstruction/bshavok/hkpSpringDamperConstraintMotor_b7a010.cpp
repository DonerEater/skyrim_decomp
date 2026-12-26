// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb7a010 hkpSpringDamperConstraintMotor::Create
// Adapted bodies: none.
#include "hkpSpringDamperConstraintMotor_b7a010.h"

// Makes a new motor with this motor's settings.
hkpSpringDamperConstraintMotor* hkpSpringDamperConstraintMotor::Create() const
{
    return new hkpSpringDamperConstraintMotor(*this);
}
