// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb01390 hkbBoneWeightArray::hkbBoneWeightArray
// CI hash: 0xb01390 ??0hkbBoneWeightArray@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "hkbBoneWeightArray_b01390.h"

// Copies the weights of another array.
hkbBoneWeightArray::hkbBoneWeightArray(const hkbBoneWeightArray& a_other) :
    hkbBindable(a_other)
{
    unk30 = a_other.unk30;
}
