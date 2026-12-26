// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names; a Fallout 4 sibling declaration through hkbEventQueue.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb17b20 hkbSenseHandleModifier::Clone
// CI hash: 0xb17b20 ?Clone@hkbSenseHandleModifier@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "hkbSenseHandleModifier_b17b20.h"

// A copy of this object, made by the class allocator.
hkbSenseHandleModifier* hkbSenseHandleModifier::Clone() const
{
    return new hkbSenseHandleModifier(*this);
}
