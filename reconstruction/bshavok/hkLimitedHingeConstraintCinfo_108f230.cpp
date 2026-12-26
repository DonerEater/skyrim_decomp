// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers; sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkBallAndSocketConstraintCinfo::CloneConstraintData (reconstruction/bshavok/hkBallAndSocketConstraintCinfo_10b5af0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x108f230 hkLimitedHingeConstraintCinfo::CloneConstraintData
// CI hash: 0x108f230 ?CloneConstraintData@hkLimitedHingeConstraintCinfo@@UEAAXPEAVhkpConstraintData@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none.
#include "hkLimitedHingeConstraintCinfo_108f230.h"

// Copies the limited hinge data into the given data, or into new data when none is given.
void hkLimitedHingeConstraintCinfo::CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning)
{
    AutoMemContext context(kConstraintMemoryContext);

    const hkpLimitedHingeConstraintData* source = static_cast<const hkpLimitedHingeConstraintData*>(constraintData);
    hkpLimitedHingeConstraintData* data = a_data ? static_cast<hkpLimitedHingeConstraintData*>(a_data) : new hkpLimitedHingeConstraintData;
    data->transforms.transformA = source->transforms.transformA;
    data->transforms.transformB = source->transforms.transformB;
    data->SetMaxFrictionTorque(source->angFriction.maxFrictionTorque);
    data->SetMinAngle(source->angLimit.minAngle);
    data->SetMaxAngle(source->angLimit.maxAngle);

    const float scale = a_cloning.scaleX;
    if (scale != 1.0f) {
        ScalePivots(data->transforms.transformA.origin, data->transforms.transformB.origin, scale);
    }

    if (source->angMotor.motor) {
        hkpConstraintMotor* motor = source->angMotor.motor->Clone();
        data->SetMotor(motor);
        motor->removeReference();
        data->angMotor.enabled = source->angMotor.enabled;
    }
    hkConstraintCinfo::CloneConstraintData(data, a_cloning);
}
