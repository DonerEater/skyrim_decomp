// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 sibling named below, with the fields, tests and order the pinned image listing shows.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ProcessLists::RequestHighestDetectionLevelAgainstActor from the cited CC0 sibling
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_f_f4.cpp:463
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x786350 ProcessLists::RequestHighestDetectionLevelAgainstActor
#include "ProcessLists_786350.h"

// Asks every living high-process actor how well it detects the given actor. Returns the highest level;
// guess: counts the ones with line of sight.
std::int32_t ProcessLists::RequestHighestDetectionLevelAgainstActor(Actor* a_actor, std::uint32_t& a_losCount)
{
    constexpr std::int32_t kLowestLevel = -1000;

    a_losCount = 0;
    std::int32_t highestLevel = kLowestLevel;
    for (std::uint32_t i = 0; i < highActorHandles.size(); ++i) {
        const ActorPointer18ff80 actor(highActorHandles[i]);
        Actor* const             candidate = actor.get();
        if (candidate && !candidate->IsDead(false) && !candidate->IsInTempChangeList() &&
            !TestBit(candidate->formFlags, kFormBit21) && candidate->IsProcessed() && candidate->currentProcess) {
            // The player's own followers and summons do not count against the player.
            if (a_actor != g_actor31df300 ||
                (!candidate->IsHiddenFromStealthMeter() && !candidate->IsPlayerTeammate() &&
                    (!candidate->IsCommandedActor() ||
                        candidate->GetCommandingActor().handle != g_playerHandle3230774.handle))) {
                const DetectionState* const state = candidate->RequestDetectionState(a_actor, kDetectionPriorityHighest);
                if (state) {
                    const std::int32_t level = state->level;
                    if (state->unk15) {
                        ++a_losCount;
                    }
                    if (level > highestLevel) {
                        highestLevel = level;
                    }
                }
            }
        }
    }
    return highestLevel;
}
