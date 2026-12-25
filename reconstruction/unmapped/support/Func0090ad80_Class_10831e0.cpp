// Source exposure: mixed (community declarations and CrashLogger PDB names through the included header; the pinned image listing and its run-time type information; the sibling decompilation).
// Code origin: adapted from the sibling decompilation; adapted bodies: bhkEntity::RemoveFromCurrentWorld.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00900000_o2.cpp:8067
// 0x10831e0 bhkEntity::RemoveFromCurrentWorld
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr_o2_variant.cpp:1481
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00900000_o2.cpp:8017
// Adapted helpers: ahkpWorld::GetUserData
// CI hash: 0x10831e0 ?RemoveFromCurrentWorld@bhkEntity@@UEAA_NXZ
#include "Func0090ad80_Class_10831e0.h"

// Takes the body out of the world it is in; answers whether it was taken out.
bool bhkEntity::RemoveFromCurrentWorld()
{
    ahkpWorld* havokWorld = GetWorld1();
    bhkWorld* world = havokWorld ? havokWorld->GetUserData() : nullptr;
    if (world) {
        return world->RemoveEntity(static_cast<hkpEntity*>(referencedObject));
    }
    return false;
}
