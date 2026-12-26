// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb4f760 hkpPrismaticConstraintData::hkpPrismaticConstraintData
// CI hash: 0xb4f760 ??0hkpPrismaticConstraintData@@QEAA@XZ
// Adapted bodies: none.
#include "hkpPrismaticConstraintData_b4f760.h"

// Both bodies share one frame, the slide has no limits and the motor is off.
hkpPrismaticConstraintData::hkpPrismaticConstraintData()
{
    atoms.transforms.transformA.setIdentity();
    atoms.transforms.transformB.setIdentity();

    atoms.linLimit.min = -kLargestImpulse;
    atoms.linLimit.max = kLargestImpulse;
    atoms.linLimit.axisIndex = 0;

    atoms.motor.isEnabled = false;
    atoms.motor.motorAxis = 0;
    atoms.motor.initializedOffset = kMotorInitialized;
    atoms.motor.previousTargetPositionOffset = kPreviousTarget;
    atoms.motor.motor = nullptr;

    atoms.friction.frictionAxis = 0;
    atoms.friction.maxFrictionForce = 0.0f;

    atoms.ang.firstConstrainedAxis = 0;
    atoms.ang.numConstrainedAxes = 3;
    atoms.lin0.axisIndex = 1;
    atoms.lin1.axisIndex = 2;
}
