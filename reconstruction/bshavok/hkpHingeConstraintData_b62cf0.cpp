// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; SetIdentity, hkpConstraintData and the shape of the constructor follow bshavok/hkpCogWheelConstraintData_b71d30 of open pull request 4119 (commit a9ff0c2244, same contributor, MIT); the atom block follows bshavok/hkpHingeConstraintData_b50740.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: Havok is built with the older compiler and without exceptions; the image has no cleanup data for this function.
// 0xb62cf0 hkpHingeConstraintData::hkpHingeConstraintData
// Adapted bodies: SetIdentity and the shape of the constructor, from reconstruction/bshavok/hkpCogWheelConstraintData_b71d30.h and .cpp of open pull request 4119 (commit a9ff0c2244, same contributor, MIT)
#include "hkpHingeConstraintData_b62cf0.h"

// Starts with both local transforms at identity and the first axis as the one the hinge turns around.
hkpHingeConstraintData::hkpHingeConstraintData()
{
    SetIdentity(atoms.transforms.transformA);
    SetIdentity(atoms.transforms.transformB);
    atoms.twoDAng.freeRotationAxis = 0;
}
