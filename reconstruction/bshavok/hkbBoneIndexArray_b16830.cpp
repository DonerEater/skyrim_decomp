// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb16830 hkbBoneIndexArray::hkbBoneIndexArray
// CI hash: 0xb16830 ??0hkbBoneIndexArray@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "hkbBoneIndexArray_b16830.h"

// Copies the bone numbers of another array.
hkbBoneIndexArray::hkbBoneIndexArray(const hkbBoneIndexArray& a_other) :
    hkbBindable(a_other)
{
    unk30 = a_other.unk30;
}
