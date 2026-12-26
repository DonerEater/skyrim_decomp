// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read, except GetTopicInfoForPlayerGreeting in the header, which follows a merged unit.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_e_o2.cpp:586
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e0870 TESObjectREFR::SetDialogueWithPlayer
// Adapted bodies: TESObjectREFR::GetTopicInfoForPlayerGreeting in the header, from the merged skyrim_shared/actors/Character_2e01b0.cpp
#include "TESObjectREFR_2e0870.h"

// guess: the time the player's process keeps for a talk is made negative when the talk ends.
constexpr float kEndedSign = -1.0f;

// Starts or ends a talk between this reference and the player. Returns whether a talk was started.
bool TESObjectREFR::SetDialogueWithPlayer(bool a_flag, bool a_forceGreet, TESTopicInfo* a_topic)
{
    if (a_flag) {
        // NOTE: original; a given topic is not passed on, it only keeps this function from looking for one, and
        // a_forceGreet is never read.
        TESTopicInfo* info = nullptr;
        if (!a_topic) {
            info = GetTopicInfoForPlayerGreeting();
        }
        const bool started = g_menuTopicManager31df408->BeginDialogueWithPlayer(this, false, info, false);
        if (started) {
            g_player3230778->Function749e90(g_fAIInDialogueModewithPlayerTimer.data.f);
        }
        return started;
    }
    PlayerCharacter* const player = g_player3230778;
    player->Function749e90(player->Function749eb0() * kEndedSign);
    return false;
}
