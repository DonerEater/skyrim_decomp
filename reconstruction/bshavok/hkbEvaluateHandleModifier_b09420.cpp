// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb09420 hkbEvaluateHandleModifier::hkbEvaluateHandleModifier
// CI hash: 0xb09420 ??0hkbEvaluateHandleModifier@@QEAA@XZ
// 0xb09500 hkbEvaluateHandleModifier::hkbEvaluateHandleModifier
// CI hash: 0xb09500 ??0hkbEvaluateHandleModifier@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "hkbEvaluateHandleModifier_b09420.h"

// A new modifier has no handle; its last result is a zero position without rotation.
hkbEvaluateHandleModifier::hkbEvaluateHandleModifier() :
    unk50(nullptr),
    unk60(g_vector19ba670),
    unk70(g_vector19ba810),
    unk80(false),
    unk84(0.0f),
    unk88(1.0f),
    unk8C(0)
{
}

// Copies the settings and the last result, but not the handle.
hkbEvaluateHandleModifier::hkbEvaluateHandleModifier(const hkbEvaluateHandleModifier& a_other) :
    hkbModifier(a_other),
    unk50(nullptr),
    unk60(a_other.unk60),
    unk70(a_other.unk70),
    unk80(false),
    unk84(a_other.unk84),
    unk88(a_other.unk88),
    unk8C(a_other.unk8C)
{
}
