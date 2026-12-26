// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers; sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkBallAndSocketConstraintCinfo::CloneConstraintData (reconstruction/bshavok/hkBallAndSocketConstraintCinfo_10b5af0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x10bb160 hkWheelConstraintCinfo::CloneConstraintData
// CI hash: 0x10bb160 ?CloneConstraintData@hkWheelConstraintCinfo@@UEAAXPEAVhkpConstraintData@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none.
#include "hkWheelConstraintCinfo_10bb160.h"

// Copies the wheel data into the given data, or into new data when none is given.
void hkWheelConstraintCinfo::CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning)
{
    AutoMemContext context(kConstraintMemoryContext);

    const hkpWheelConstraintData* source = static_cast<const hkpWheelConstraintData*>(constraintData);
    hkpWheelConstraintData* data = a_data ? static_cast<hkpWheelConstraintData*>(a_data) : new hkpWheelConstraintData;
    data->transforms.transformA.origin = source->transforms.transformA.origin;
    data->transforms.transformB.origin = source->transforms.transformB.origin;
    data->SetMinLimit(source->minLimit);
    data->SetMaxLimit(source->maxLimit);
    data->SetTau(source->tau);
    data->SetDamping(source->damping);

    const float scale = a_cloning.scaleX;
    if (scale != 1.0f) {
        ScalePivots(data->transforms.transformA.origin, data->transforms.transformB.origin, scale);
    }
    hkConstraintCinfo::CloneConstraintData(data, a_cloning);
}
