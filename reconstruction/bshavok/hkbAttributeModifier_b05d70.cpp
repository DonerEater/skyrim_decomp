// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb05d70 hkbAttributeModifier::hkbAttributeModifier
// CI hash: 0xb05d70 ??0hkbAttributeModifier@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "hkbAttributeModifier_b05d70.h"

// Copies another modifier with its list of assignments.
hkbAttributeModifier::hkbAttributeModifier(const hkbAttributeModifier& a_other) :
    hkbModifier(a_other)
{
    unk50.assign(a_other.unk50);
}
