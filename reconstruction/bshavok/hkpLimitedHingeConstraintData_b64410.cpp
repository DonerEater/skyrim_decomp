// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb64410 hkpLimitedHingeConstraintData::hkpLimitedHingeConstraintData
// CI hash: 0xb64410 ??0hkpLimitedHingeConstraintData@@QEAA@XZ
// Adapted bodies: none.
#include "hkpLimitedHingeConstraintData_b64410.h"

// Both bodies share one frame, the hinge may turn half a circle either way and the motor is off.
hkpLimitedHingeConstraintData::hkpLimitedHingeConstraintData()
{
    atoms.transforms.transformA.setIdentity();
    atoms.transforms.transformB.setIdentity();

    atoms.twoDAng.freeRotationAxis = 0;

    atoms.angLimit.limitAxis = 0;
    atoms.angLimit.minAngle = -3.14159265f;
    atoms.angLimit.maxAngle = 3.14159265f;
    atoms.angLimit.angularLimitsTauFactor = 1.0f;

    atoms.angFriction.firstFrictionAxis = 0;
    atoms.angFriction.numFrictionAxes = 1;
    atoms.angFriction.maxFrictionTorque = 0.0f;

    atoms.angMotor.initializedOffset = kMotorInitialized;
    atoms.angMotor.previousTargetAngleOffset = kPreviousTargetAngle;
    atoms.angMotor.correspondingAngLimitSolverResultOffset = kLimitResult;
    atoms.angMotor.enabled = false;
    atoms.angMotor.motorAxis = 0;
    atoms.angMotor.targetAngle = 0.0f;
    atoms.angMotor.motor = nullptr;
}
