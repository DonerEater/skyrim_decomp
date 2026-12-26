// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb775b0 hkpRagdollLimitsData::hkpRagdollLimitsData
// CI hash: 0xb775b0 ??0hkpRagdollLimitsData@@QEAA@XZ
// Adapted bodies: none.
#include "hkpRagdollLimitsData_b775b0.h"

// Both bodies share one frame, with some room to bend and twist.
hkpRagdollLimitsData::hkpRagdollLimitsData()
{
    atoms.rotations.rotationA.setIdentity();
    atoms.rotations.rotationB.setIdentity();

    atoms.twistLimit.twistAxis = 0;
    atoms.twistLimit.refAxis = 1;
    atoms.twistLimit.minAngle = -0.5236f;
    atoms.twistLimit.maxAngle = 0.5236f;
    atoms.twistLimit.angularLimitsTauFactor = 0.8f;

    atoms.coneLimit.twistAxisInA = 0;
    atoms.coneLimit.refAxisInB = 0;
    atoms.coneLimit.angleMeasurementMode = hkpConeLimitConstraintAtom::kZeroWhenVectorsAligned;
    atoms.coneLimit.minAngle = -100.0f;
    atoms.coneLimit.maxAngle = 1.0f;
    atoms.coneLimit.angularLimitsTauFactor = 0.8f;
    setConeLimitStabilization(true);

    atoms.planesLimit.twistAxisInA = 0;
    atoms.planesLimit.refAxisInB = 1;
    atoms.planesLimit.angleMeasurementMode = hkpConeLimitConstraintAtom::kZeroWhenVectorsPerpendicular;
    atoms.planesLimit.minAngle = -0.025f;
    atoms.planesLimit.maxAngle = 0.025f;
    atoms.planesLimit.angularLimitsTauFactor = 0.8f;
}
