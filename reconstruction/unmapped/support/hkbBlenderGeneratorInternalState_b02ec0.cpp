// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through bshavok/hkbBlenderGeneratorInternalState_add780.h, CommonLibSSE-NG declarations, CrashLogger PDB layouts and the image's class descriptions).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb02ec0 hkbBlenderGeneratorInternalState::Create
// CI hash: 0xb02ec0 ?Create@hkbBlenderGeneratorInternalState@@SAPEAV1@XZ
// Adapted bodies: none.
#include "hkbBlenderGeneratorInternalState_b02ec0.h"

// Makes a new internal state with both arrays empty.
hkbBlenderGeneratorInternalState* hkbBlenderGeneratorInternalState::Create()
{
    return new hkbBlenderGeneratorInternalState;
}
