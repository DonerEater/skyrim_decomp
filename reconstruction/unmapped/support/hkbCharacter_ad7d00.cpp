// Source exposure: mixed (the pinned image listing; through hkbCharacter_ad7c90.h, CrashLogger PDB names and layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xad7d00 hkbCharacter::Functionad7d00
// CI hash: 0xad7d00 ?Functionad7d00@hkbCharacter@@QEAAPEAUhkQsTransform@@XZ
// Adapted bodies: none.
#include "hkbCharacter_ad7d00.h"

// Returns poseLocal, first calling Functionad8060 when it is not set.
hkQsTransform* hkbCharacter::Functionad7d00()
{
    if (!poseLocal) {
        Functionad8060();
    }
    return poseLocal;
}
