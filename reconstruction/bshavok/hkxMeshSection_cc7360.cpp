// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xcc7360 hkxMeshSection::hkxMeshSection
// CI hash: 0xcc7360 ??0hkxMeshSection@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "hkxMeshSection_cc7360.h"

// Shares the buffers, the material and the extra data of the other section.
hkxMeshSection::hkxMeshSection(const hkxMeshSection& a_other)
{
    for (int i = 0; i < a_other.unk18._size; ++i) {
        unk18.pushBackCopy(a_other.unk18[i]);
    }
    for (int i = 0; i < a_other.unk30._size; ++i) {
        unk30.pushBackCopy(a_other.unk30[i]);
    }
    unk28 = a_other.unk28;
    unk10 = a_other.unk10;
}
