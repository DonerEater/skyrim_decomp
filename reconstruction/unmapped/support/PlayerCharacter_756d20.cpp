// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the merged unit skyrim_shared/actors/PlayerCharacter_75ac60.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x756d20 PlayerCharacter::Function756d20
// CI hash: 0x756d20 ?Function756d20@PlayerCharacter@@QEAAXHPEAVTESObjectREFR@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_3_o2.cpp:654
// Adapted bodies: PlayerCharacter::Function756d20, from PlayerCharacter::AddPlayerAction in src/f4staging/f4blk_140eb0000_3_o2.cpp (0x140eb3400) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "PlayerCharacter_756d20.h"

// Unless in combat, moves the action to the front of the list of recent actions with a new duration and the given reference.
// The sibling calls it PlayerCharacter::AddPlayerAction.
void PlayerCharacter::Function756d20(std::int32_t a_action, TESObjectREFR* a_object)
{
    if (IsInCombat()) {
        return;
    }
    if (g_processLists219e570->playerActionCommentTimer < 0.1f) {
        g_processLists219e570->playerActionCommentTimer = 0.1f;
    }
    std::int32_t current = recentAction;
    std::int32_t previous = kNoPlayerAction;
    PlayerActionEntry& entry = playerActions[a_action];
    while (current < kNoPlayerAction) {
        if (current == a_action) {
            if (recentAction == current) {
                recentAction = entry.next == kUnusedPlayerAction ? kNoPlayerAction : entry.next;
            } else {
                playerActions[previous].next = entry.next == kUnusedPlayerAction ? kNoPlayerAction : entry.next;
            }
            break;
        }
        const PlayerActionEntry& currentEntry = playerActions[current];
        previous = current;
        current = currentEntry.next;
    }
    entry.duration = g_playerActionDuration209fae8;
    if (a_object) {
        a_object->Function2e4920(true);
    }
    entry.object = GetHandle(a_object).native;
    entry.next = recentAction;
    recentAction = a_action;
}
