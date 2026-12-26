// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers; sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkBallAndSocketConstraintCinfo::CloneConstraintData (reconstruction/bshavok/hkBallAndSocketConstraintCinfo_10b5af0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x10ba920 hkStiffSpringConstraintCinfo::CloneConstraintData
// CI hash: 0x10ba920 ?CloneConstraintData@hkStiffSpringConstraintCinfo@@UEAAXPEAVhkpConstraintData@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none.
#include "hkStiffSpringConstraintCinfo_10ba920.h"

// Copies the stiff spring data into the given data, or into new data when none is given.
void hkStiffSpringConstraintCinfo::CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning)
{
    AutoMemContext context(kConstraintMemoryContext);

    const hkpStiffSpringConstraintData* source = static_cast<const hkpStiffSpringConstraintData*>(constraintData);
    hkpStiffSpringConstraintData* data = a_data ? static_cast<hkpStiffSpringConstraintData*>(a_data) : new hkpStiffSpringConstraintData;
    data->pivotA = source->pivotA;
    data->pivotB = source->pivotB;
    data->SetLength(source->length);

    const float scale = a_cloning.scaleX;
    if (scale != 1.0f) {
        ScalePivots(data->pivotA, data->pivotB, scale);
    }
    hkConstraintCinfo::CloneConstraintData(data, a_cloning);
}
