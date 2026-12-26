// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names; a location in the FO4 sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb73660 hkpPointToPathConstraintData::hkpPointToPathConstraintData
// CI hash: 0xb73660 ??0hkpPointToPathConstraintData@@QEAA@XZ
// Adapted bodies: none.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141930000_0_f4.cpp:200 resembles hkpPointToPathConstraintData::hkpPointToPathConstraintData (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "hkpPointToPathConstraintData_b73660.h"

// There is no curve yet, and both bodies share one frame.
hkpPointToPathConstraintData::hkpPointToPathConstraintData() :
    unk30(nullptr),
    unk38(0.0f),
    unk3C(1)
{
    unk40[0].setIdentity();
    unk40[1].setIdentity();
    unk18.init(this);
}
