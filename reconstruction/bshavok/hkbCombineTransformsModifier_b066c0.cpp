// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: written from the pinned image listing; the shape follows merged 0xb19180 (bshavok/hkbTransformVectorModifier_b19180), with the class and its members replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb066c0 hkbCombineTransformsModifier::hkbCombineTransformsModifier
// CI hash: 0xb066c0 ??0hkbCombineTransformsModifier@@QEAA@XZ
// 0xb06840 hkbCombineTransformsModifier::Activate
// CI hash: 0xb06840 ?Activate@hkbCombineTransformsModifier@@QEAAXAEBVhkbContext@@@Z
// Adapted bodies: the constructor follows merged 0xb19180 (bshavok/hkbTransformVectorModifier_b19180).
#include "hkbCombineTransformsModifier_b066c0.h"

// Sets a new object to its starting values.
hkbCombineTransformsModifier::hkbCombineTransformsModifier()
{
    unk50 = g_vector19ba670;
    unk60 = g_vector19ba810;
    unk70 = g_vector19ba670;
    unk80 = g_vector19ba810;
    unk90 = g_vector19ba670;
    unkA0 = g_vector19ba810;
    unkB0 = false;
    unkB1 = false;
    unkB2 = false;
}

// Resets the first two vectors: the one at 0x50 to zero, the one at 0x60 to a constant that has the value of an identity rotation.
void hkbCombineTransformsModifier::Activate(const hkbContext&)
{
    unk50.quad = _mm_setzero_ps();  // clears all four lanes
    unk60 = g_vector19ba510;
}
