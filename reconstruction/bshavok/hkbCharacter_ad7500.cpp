// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xad7500 hkbCharacter::~hkbCharacter
// CI hash: 0xad7500 ??1hkbCharacter@@UEAA@XZ
// Adapted bodies: none.
#include "hkbCharacter_ad7500.h"

// Detaches the behavior, then deletes the queued events.
hkbCharacter::~hkbCharacter()
{
    functionad80f0();
    functionad7e30(nullptr, 0);
    delete eventQueue;
}
