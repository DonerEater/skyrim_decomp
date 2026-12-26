// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb75170 hkpWheelConstraintData::hkpWheelConstraintData
// CI hash: 0xb75170 ??0hkpWheelConstraintData@@QEAA@XZ
// Adapted bodies: none.
#include "hkpWheelConstraintData_b75170.h"

// The suspension moves along the first axis, half a unit either way.
hkpWheelConstraintData::hkpWheelConstraintData()
{
    atoms.suspensionLimit.axisIndex = 0;
    atoms.suspension.axisIndex = 0;
    atoms.lin0.axisIndex = 1;
    atoms.lin1.axisIndex = 2;

    atoms.suspensionLimit.min = -0.5f;
    atoms.suspensionLimit.max = 0.5f;
    atoms.suspension.tau = 0.0f;
    atoms.suspension.damping = 0.0f;

    atoms.steering.rotationA.setIdentity();
    atoms.steering.rotationB.setIdentity();
    atoms.suspensionBase.transformA.setIdentity();
    atoms.suspensionBase.transformB.setIdentity();

    atoms.wheelAxis.freeRotationAxis = 0;
}
