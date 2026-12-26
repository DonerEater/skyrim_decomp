// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb65b50 hkpBallAndSocketConstraintData::hkpBallAndSocketConstraintData
// CI hash: 0xb65b50 ??0hkpBallAndSocketConstraintData@@QEAA@XZ
// Adapted bodies: none.
#include "hkpBallAndSocketConstraintData_b65b50.h"

// Both pivots start at the origin of their body.
hkpBallAndSocketConstraintData::hkpBallAndSocketConstraintData()
{
    atoms.pivots.translationA.setZero();
    atoms.pivots.translationB.setZero();
}
