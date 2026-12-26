// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb040c0 hkbPoseMatchingGenerator::hkbPoseMatchingGenerator
// CI hash: 0xb040c0 ??0hkbPoseMatchingGenerator@@QEAA@XZ
// Adapted bodies: none.
#include "hkbPoseMatchingGenerator_b040c0.h"

// A new generator has no rotation offset, no bones and no events yet.
hkbPoseMatchingGenerator::hkbPoseMatchingGenerator() :
    unkB0(1.0f),
    unkB4(0.2f),
    unkB8(0.2f),
    unkBC(0.0f),
    unkC0(-1),
    unkC4(-1),
    unkC8(-1),
    unkCA(-1),
    unkCC(-1),
    unkCE(-1),
    unkD0(0),
    unkD4(-1),
    unkD8(-1),
    unkDC(0.0f),
    unkE0(0.0f),
    unkE4(false),
    unkE8(nullptr)
{
    unkA0 = g_vector19ba510;
}
