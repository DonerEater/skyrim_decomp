// Source exposure: mixed (the pinned image listing; through WeaponObject_1080ce0.h, run-time type information and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1080bc0 WeaponObject_1080bc0::Function1080bc0
// CI hash: 0x1080bc0 ?Function1080bc0@WeaponObject_1080bc0@@QEAAXXZ
// Adapted bodies: none
#include "WeaponObject_1080bc0.h"

// Marks the collision objects under the scene object as synchronised, under the Havok memory context.
void WeaponObject_1080bc0::Function1080bc0()
{
    MemoryContextScope context(0x45);
    if (unk10) {
        NiAVObject::MarkCollisionObjectsSyncOnUpdateRecursive(unk10, true, true);
    }
}
