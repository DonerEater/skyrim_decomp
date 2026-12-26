// Source exposure: mixed (the pinned image listing and its run-time type information and reflection data; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: written from the pinned image listing; the shape follows merged 0xb051e0 (bshavok/hkbReferencePoseGenerator_b051e0), with the class and its members replaced.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbb4710 BSOffsetAnimationGenerator::BSOffsetAnimationGenerator
// CI hash: 0xbb4710 ??0BSOffsetAnimationGenerator@@QEAA@XZ
// Adapted bodies: the constructor follows merged 0xb051e0 (bshavok/hkbReferencePoseGenerator_b051e0).
#include "BSOffsetAnimationGenerator_bb4710.h"

// Sets a new object to its starting values.
BSOffsetAnimationGenerator::BSOffsetAnimationGenerator() :
    unk68(nullptr),
    unk70(1.0f),
    unk98(0.0f),
    unk9C(0xFFFFFFFF),
    unkA0(true),
    unkA1(false)
{
    userData = 0;
}
