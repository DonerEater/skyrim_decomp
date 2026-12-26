// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through the included headers; community headers through the included header; the public New Vegas sibling decompilation, found by a comparison after drafting).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xb738f0 hkpPointToPathConstraintData_b738f0::SetInBodySpace
// CI hash: 0xb738f0 ?SetInBodySpace@hkpPointToPathConstraintData_b738f0@@QEAAXAEBUhkVector4@@0PEAVhkReferencedObject@@@Z
// Adapted bodies: none.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/constraint/bilateral/pointtopath/hkppointtopathconstraintdata.cpp:373 resembles SetInBodySpace, which has the same name there (found by a comparison after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0).
#include "hkpPointToPathConstraintData_b738f0.h"

// Shares the new path, drops the old one and puts an unrotated frame at each of the two points.
void hkpPointToPathConstraintData_b738f0::SetInBodySpace(const hkVector4& a_pivotInA, const hkVector4& a_pivotInB, hkReferencedObject* a_path)
{
    if (a_path) {
        a_path->AddReference();
    }
    if (path) {
        path->RemoveReference();
    }
    path = a_path;

    transforms[0].SetIdentity();
    transforms[1].SetIdentity();
    transforms[0].translation = a_pivotInA;
    transforms[1].translation = a_pivotInB;
}
