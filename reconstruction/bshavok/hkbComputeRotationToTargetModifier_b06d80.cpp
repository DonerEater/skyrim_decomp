// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: written from the pinned image listing; the shape follows merged 0xb06ba0 (bshavok/hkbComputeRotationFromAxisAngleModifier_b06ba0), with the class and its members replaced.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb06d80 hkbComputeRotationToTargetModifier::hkbComputeRotationToTargetModifier
// CI hash: 0xb06d80 ??0hkbComputeRotationToTargetModifier@@QEAA@XZ
// Adapted bodies: the constructor follows merged 0xb06ba0 (bshavok/hkbComputeRotationFromAxisAngleModifier_b06ba0).
#include "hkbComputeRotationToTargetModifier_b06d80.h"

// Sets a new object to its starting values.
hkbComputeRotationToTargetModifier::hkbComputeRotationToTargetModifier()
{
    unk50 = g_vector19ba810;
    unk60 = g_vector19ba670;
    unk70 = g_vector19ba670;
    unk80 = g_vector19ba810;
    unkB0 = false;
    // The vector type has no setter for an existing vector, so the lanes are written directly.
    unk90.quad = _mm_setr_ps(0.0f, 0.0f, 1.0f, 0.0f);  // the third unit axis
    unkA0.quad = _mm_setr_ps(1.0f, 0.0f, 0.0f, 0.0f);  // the first unit axis
}
