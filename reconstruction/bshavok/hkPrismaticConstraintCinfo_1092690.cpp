// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers; sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkBallAndSocketConstraintCinfo::CloneConstraintData (reconstruction/bshavok/hkBallAndSocketConstraintCinfo_10b5af0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1092690 hkPrismaticConstraintCinfo::CloneConstraintData
// CI hash: 0x1092690 ?CloneConstraintData@hkPrismaticConstraintCinfo@@UEAAXPEAVhkpConstraintData@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none.
#include "hkPrismaticConstraintCinfo_1092690.h"

// Copies the prismatic data into the given data, or into new data when none is given.
void hkPrismaticConstraintCinfo::CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning)
{
    AutoMemContext context(kConstraintMemoryContext);

    const hkpPrismaticConstraintData* source = static_cast<const hkpPrismaticConstraintData*>(constraintData);
    hkpPrismaticConstraintData* data = a_data ? static_cast<hkpPrismaticConstraintData*>(a_data) : new hkpPrismaticConstraintData;
    data->transforms.transformA = source->transforms.transformA;
    data->transforms.transformB = source->transforms.transformB;
    data->SetMaxLimit(source->maxLimit);
    data->SetMinLimit(source->minLimit);
    data->SetMaxFrictionForce(source->maxFrictionForce);

    const float scale = a_cloning.scaleX;
    if (scale != 1.0f) {
        ScalePivots(data->transforms.transformA.origin, data->transforms.transformB.origin, scale);
        data->minLimit *= scale;
        data->maxLimit *= scale;
    }

    if (source->motor) {
        hkpConstraintMotor* motor = source->motor->Clone();
        data->SetMotor(motor);
        motor->removeReference();
        data->motorEnabled = source->motorEnabled;
    }
    hkConstraintCinfo::CloneConstraintData(data, a_cloning);
}
