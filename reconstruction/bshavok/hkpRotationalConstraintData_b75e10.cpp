// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the shape of the constructors and hkpConstraintData follow bshavok/hkpCogWheelConstraintData_b71d30 of open pull request 4119 (commit a9ff0c2244, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb75e10 hkpRotationalConstraintData::hkpRotationalConstraintData
// CI hash: 0xb75e10 ??0hkpRotationalConstraintData@@QEAA@XZ
// 0xb76f00 hkpHingeLimitsData::hkpHingeLimitsData
// CI hash: 0xb76f00 ??0hkpHingeLimitsData@@QEAA@XZ
// Adapted bodies: both constructors and SetIdentity, from hkpCogWheelConstraintData_b71d30 in reconstruction/bshavok of open pull request 4119 (commit a9ff0c2244, same contributor, MIT)
#include "hkpRotationalConstraintData_b75e10.h"

// Starts with both orientations at identity and all three angular axes fixed.
hkpRotationalConstraintData::hkpRotationalConstraintData()
{
    atoms.rotations.type = hkpConstraintAtom::kSetLocalRotations;
    atoms.angular.type = hkpConstraintAtom::kAng;
    atoms.angular.firstConstrainedAxis = 0;
    atoms.angular.numConstrainedAxes = 3;
    SetIdentity(atoms.rotations.rotationA);
    SetIdentity(atoms.rotations.rotationB);
}

// Starts with both orientations at identity and an enabled limit around the first axis, from minus half a turn to
// half a turn.
hkpHingeLimitsData::hkpHingeLimitsData()
{
    // The limit is reached through a reference, which the order of the first stores in the image follows.
    hkpAngLimitConstraintAtom& limit = atoms.angLimit;
    atoms.rotations.type = hkpConstraintAtom::kSetLocalRotations;
    limit.type = hkpConstraintAtom::kAngLimit;
    limit.enabled = true;
    limit.limitAxis = 0;
    atoms.twoDAng.type = hkpConstraintAtom::k2DAng;
    SetIdentity(atoms.rotations.rotationA);
    SetIdentity(atoms.rotations.rotationB);
    atoms.twoDAng.freeRotationAxis = 0;
    limit.minAngle = -3.14159265F;
    limit.maxAngle = 3.14159265F;
    limit.angularLimitsTauFactor = 1.0F;
}
