// Source exposure: mixed (community headers, CrashLogger PDB names, sibling sources, and the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3c6630 TESNPC::GetObjectVoiceType
// Adapted bodies: none
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesnpc.cpp:2465
#include "TESNPC_3c6630.h"

// Gives the player's character its default voice type first, then returns this character's own voice type or the one its race has for its sex.
BGSVoiceType* TESNPC::GetObjectVoiceType() const
{
    TESBoundObject* const playerBase = g_player3230778->data.objectReference;
    if (this == playerBase) {
        if (IsFemale() == 0) {
            if (!g_player3230778->IsPCYoung()) {
                playerBase->SetObjectVoiceType(static_cast<BGSVoiceType*>(BGSDefaultObjectManager::GetDefaultObject(kPlayerVoiceMale)));
            } else {
                playerBase->SetObjectVoiceType(static_cast<BGSVoiceType*>(BGSDefaultObjectManager::GetDefaultObject(kPlayerVoiceMaleChild)));
            }
        } else if (!g_player3230778->IsPCYoung()) {
            playerBase->SetObjectVoiceType(static_cast<BGSVoiceType*>(BGSDefaultObjectManager::GetDefaultObject(kPlayerVoiceFemale)));
        } else {
            playerBase->SetObjectVoiceType(static_cast<BGSVoiceType*>(BGSDefaultObjectManager::GetDefaultObject(kPlayerVoiceFemaleChild)));
        }
    }

    if (voiceType) {
        return voiceType;
    }
    if (const TESRace* const ownRace = race) {
        return ownRace->defaultVoiceTypes[IsFemale()];
    }
    return nullptr;
}
