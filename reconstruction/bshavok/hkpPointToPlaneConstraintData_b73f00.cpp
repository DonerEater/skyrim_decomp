// Source exposure: mixed (CrashLogger PDB names; community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header; the body follows bshavok/hkpCogWheelConstraintData_b71d30.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb73f00 hkpPointToPlaneConstraintData::hkpPointToPlaneConstraintData
// Adapted bodies: hkpPointToPlaneConstraintData::hkpPointToPlaneConstraintData follows bshavok/hkpCogWheelConstraintData_b71d30.cpp of this repository.
#include "hkpPointToPlaneConstraintData_b73f00.h"

// Starts with both local transforms at identity and the linear atom on the first axis.
hkpPointToPlaneConstraintData::hkpPointToPlaneConstraintData()
{
    atoms.transforms.type = hkpConstraintAtom::kSetLocalTransforms;
    atoms.lin.type = hkpConstraintAtom::kLin;
    SetIdentity(atoms.transforms.transformA);
    SetIdentity(atoms.transforms.transformB);
    atoms.lin.axisIndex = 0;
}
