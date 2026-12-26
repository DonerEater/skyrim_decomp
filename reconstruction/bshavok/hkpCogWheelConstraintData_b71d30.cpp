// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb71d30 hkpCogWheelConstraintData::hkpCogWheelConstraintData
// Adapted bodies: none.
#include "hkpCogWheelConstraintData_b71d30.h"

// Starts with both local transforms at identity, 1 in both float members and the default bytes.
hkpCogWheelConstraintData::hkpCogWheelConstraintData()
{
    atoms.transforms.type = hkpConstraintAtom::kSetLocalTransforms;
    atoms.cogWheel.type = hkpConstraintAtom::kCogWheel;
    SetIdentity(atoms.transforms.transformA);
    SetIdentity(atoms.transforms.transformB);
    atoms.cogWheel.unk04 = 1.0F;
    atoms.cogWheel.unk08 = 1.0F;
    atoms.cogWheel.unk0C = 0;
    atoms.cogWheel.unk0D = 0x08;
    atoms.cogWheel.unk0E = 0x10;
    atoms.cogWheel.unk0F = 0x18;
}
