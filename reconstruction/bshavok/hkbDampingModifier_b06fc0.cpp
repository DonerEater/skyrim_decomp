// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: written from the pinned image listing; the shape follows merged 0xb19180 (bshavok/hkbTransformVectorModifier_b19180), with the class and its members replaced.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb06fc0 hkbDampingModifier::hkbDampingModifier
// CI hash: 0xb06fc0 ??0hkbDampingModifier@@QEAA@XZ
// Adapted bodies: the constructor follows merged 0xb19180 (bshavok/hkbTransformVectorModifier_b19180).
#include "hkbDampingModifier_b06fc0.h"

// Sets a new object to its starting values.
hkbDampingModifier::hkbDampingModifier()
{
    unk50 = 0.2f;
    unk54 = 0.015f;
    unk58 = -0.1f;
    unk5C = true;
    unk5D = false;
    unk60 = 0.0f;
    unk64 = 0.0f;
    unk70 = g_vector19ba670;
    unk80 = g_vector19ba670;
    unk90 = g_vector19ba670;
    unkA0 = g_vector19ba670;
    userData |= kUserDataBits;
    unkB0 = nullptr;
}
