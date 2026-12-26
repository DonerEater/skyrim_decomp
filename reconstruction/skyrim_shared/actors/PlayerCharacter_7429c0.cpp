// Source exposure: mixed (sibling decompilation code; community headers through PlayerCharacter_7429c0.h; the pinned image listing).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x7429c0 PlayerCharacter::CheckForClosestConversation
// CI hash: 0x7429c0 ?CheckForClosestConversation@PlayerCharacter@@QEAAXPEAVActor@@0PEAVDialoguePackage@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e90000_a_f4.cpp:100 PlayerCharacter::CheckForClosestConversation (CC0-1.0)
// Adapted bodies: PlayerCharacter::CheckForClosestConversation
// kNoConversation, kHearingDistanceSquared, newDistance, targetDistance, closestDistance, speaker, target, distance: GUESS(low)
#include "PlayerCharacter_7429c0.h"

// Remembers a conversation when it is the closest one to the player.
void PlayerCharacter::CheckForClosestConversation(Actor* a_speaker, Actor* a_target, DialoguePackage* a_package)
{
    constexpr float kNoConversation = FLT_MAX;
    constexpr float kHearingDistanceSquared = 1200.0f * 1200.0f;

    float       newDistance = a_speaker->GetDistanceBetweenSquared(g_player3230778, false, false);
    const float targetDistance = a_target->GetDistanceBetweenSquared(g_player3230778, false, false);
    if (targetDistance < newDistance) {
        newDistance = targetDistance;
    }

    float closestDistance = kNoConversation;
    if (g_player3230778->closestConversation) {
        ActorPtr2676c0 speaker(g_player3230778->closestConversation->Function7b9430());
        ActorPtr2676c0 target(g_player3230778->closestConversation->Function7b9450());
        if (speaker) {
            closestDistance = speaker->GetDistanceBetweenSquared(g_player3230778, false, false);
        }
        if (target) {
            const float distance = target->GetDistanceBetweenSquared(g_player3230778, false, false);
            if (distance < closestDistance) {
                closestDistance = distance;
            }
        }
    }

    // NOTE: original asks for "not beyond" the hearing distance, so a distance that is not a number counts as near.
    if (a_target == g_player3230778 || a_speaker == g_player3230778) {
        g_player3230778->closestConversation = nullptr;
    } else if ((!g_player3230778->closestConversation && !(newDistance > kHearingDistanceSquared)) ||
               (g_player3230778->closestConversation && closestDistance >= newDistance)) {
        g_player3230778->closestConversation = a_package;
    }
}
