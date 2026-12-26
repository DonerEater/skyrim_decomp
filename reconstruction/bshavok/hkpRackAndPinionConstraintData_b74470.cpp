// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header; the body follows bshavok/hkpCogWheelConstraintData_b71d30.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb74470 hkpRackAndPinionConstraintData::hkpRackAndPinionConstraintData
// Adapted bodies: hkpRackAndPinionConstraintData::hkpRackAndPinionConstraintData follows bshavok/hkpCogWheelConstraintData_b71d30.cpp of this repository.
#include "hkpRackAndPinionConstraintData_b74470.h"

// Starts with both local transforms at identity, 1 in the float member and the default bytes.
hkpRackAndPinionConstraintData::hkpRackAndPinionConstraintData()
{
    atoms.transforms.type = hkpConstraintAtom::kSetLocalTransforms;
    atoms.rackAndPinion.type = hkpConstraintAtom::kRackAndPinion;
    SetIdentity(atoms.transforms.transformA);
    SetIdentity(atoms.transforms.transformB);
    atoms.rackAndPinion.unk04 = 1.0F;
    atoms.rackAndPinion.unk08 = 0;
    atoms.rackAndPinion.unk09 = 0x08;
    atoms.rackAndPinion.unk0A = 0x0C;
    atoms.rackAndPinion.unk0B = 0x10;
}
