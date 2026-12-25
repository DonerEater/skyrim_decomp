// Source exposure: mixed (community declarations and CrashLogger PDB names through the included header; the pinned image listing and its run-time type information; the sibling decompilation).
// Code origin: adapted from the sibling decompilation; adapted bodies: bhkPhantom::RemoveFromCurrentWorld.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00900000_o2.cpp:8067
// 0x1083260 bhkPhantom::RemoveFromCurrentWorld
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr_o2_variant.cpp:1481
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00900000_o2.cpp:8017
// Adapted helpers: ahkpWorld::GetUserData
// CI hash: 0x1083260 ?RemoveFromCurrentWorld@bhkPhantom@@UEAA_NXZ
#include "CombatPathingRequestGeneric_CombatPathingGoalPolicyExitWater_CombatPathingSearchPolicyStandard__1083260.h"

// Takes the phantom out of the world it is in; answers whether it was taken out.
bool bhkPhantom::RemoveFromCurrentWorld()
{
    ahkpWorld* havokWorld = GetWorld1();
    bhkWorld* world = havokWorld ? havokWorld->GetUserData() : nullptr;
    if (world) {
        return world->RemovePhantom(static_cast<hkpPhantom*>(referencedObject));
    }
    return false;
}
