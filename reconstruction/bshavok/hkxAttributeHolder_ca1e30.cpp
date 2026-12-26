// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xca1e30 hkxAttributeHolder::hkxAttributeHolder
// CI hash: 0xca1e30 ??0hkxAttributeHolder@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "hkxAttributeHolder_ca1e30.h"

// Copies all groups.
hkxAttributeHolder::hkxAttributeHolder(const hkxAttributeHolder& a_other) :
    hkReferencedObject(a_other)
{
    unk10.assign(a_other.unk10);
}
