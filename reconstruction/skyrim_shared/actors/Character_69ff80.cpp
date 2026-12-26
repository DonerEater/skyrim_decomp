// Source exposure: mixed (sibling sources; community headers; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling bodies; the player test of the sibling is missing here, and offsets and callees come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_6_f4.cpp:639
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:12066
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x69ff80 Actor::IsFollowing
// Adapted bodies: Actor::IsFollowing (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_6_f4.cpp:639 and momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:12066, CC0-1.0)
#include "Character_69ff80.h"

// Whether this actor follows the given one: as the target of a running follow or accompany package or as the actor the
// process follows.
bool Actor::IsFollowing(Actor* pTarget)
{
    bool bFollowing = false;
    if (currentProcess) {
        TESPackage* pPackage = currentProcess->GetPackageThatIsRunning();
        if (pPackage &&
            (pPackage->packData.packType == PACKAGE_PROCEDURE_TYPE::kFollow || pPackage->packData.packType == PACKAGE_PROCEDURE_TYPE::kAccompany) &&
            ObjectRefHandlePtr(currentProcess->GetTarget()).get() == pTarget) {
            bFollowing = true;
        } else {
            bFollowing = ObjectRefHandlePtr(currentProcess->GetFollowTarget()).get() == pTarget;
        }
    }
    return bFollowing;
}
