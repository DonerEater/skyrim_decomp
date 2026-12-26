// Source exposure: mixed (community declarations; CrashLogger PDB names; class names from the image RTTI; the pinned image listing).
// Code origin: adapted; the map and lock stand-ins follow skyrim_shared/actors/PlayerCharacter_75c610 and _75c2c0 of open pull request 4108 (commit 37670cbba4, same contributor, MIT), and the removal follows the merged skyrim_shared/actors/Actor_3befc0.h (CC0-1.0); names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x75c430 PlayerCharacter::Function75c430
// CI hash: 0x75c430 ?Function75c430@PlayerCharacter@@QEAAXPEAVTESTopicInfo@@@Z
// Adapted bodies: KeyTable75c430::Erase follows ScatterTable_3befc0::Erase in the merged skyrim_shared/actors/Actor_3befc0.h (CC0-1.0).
#include "PlayerCharacter_75c430.h"

#include "skyrim_shared/dialogue/TESTopicInfo.h"

// Takes a topic info out of the say-once map, by its form id and under the map's lock.
void PlayerCharacter::Function75c430(TESTopicInfo* a_topicInfo)
{
    if (a_topicInfo) {
        BSSpinLockGuard lock(g_lock3244cf8);
        const FormID key = a_topicInfo->formID;
        currentSayOnceInfosMap.table.Erase(key);
    }
}
