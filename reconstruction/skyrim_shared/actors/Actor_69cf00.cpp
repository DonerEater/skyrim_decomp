// Source exposure: mixed (community declarations; sibling sources; merged units; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_3_f4.cpp:299
// Adapted bodies: Actor::ClearCachedFactionFightReaction and ActorKnowledge::ClearCachedFightReaction, after the cited sibling file
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x69cf00 Actor::ClearCachedFactionFightReaction
#include "Actor_69cf00.h"

// Forgets what this actor makes of the others because of their factions and, when asked, what they and the player make of this actor; then detection runs anew.
void Actor::ClearCachedFactionFightReaction(bool a_clearOtherActors)
{
    ActorProcess* const process = currentProcess;
    if (process && process->IsHigh()) {
        if (process->high) {
            BSReadLockGuard lock(process->Function704c30());
            for (auto& entry : process->GetKnowledgeArray()) {
                entry.second->ClearCachedFightReaction();
            }
        }
        if (a_clearOtherActors) {
            const ProcessLists* const lists = g_processLists219e570;
            for (std::uint32_t i = 0; i < lists->highActorHandles.size(); ++i) {
                const ActorHandle handle = lists->highActorHandles[i];
                ActorPointer18ff80 actor(handle);
                if (actor && actor->currentProcess) {
                    ActorKnowledge* const knowledge = actor->currentProcess->GetActorKnowledge(this);
                    if (knowledge) {
                        knowledge->ClearCachedFightReaction();
                        actor->currentProcess->ForceDetectionUpdate();
                    }
                }
            }
            PlayerCharacter* const player = g_player3230778;
            if (player->currentProcess) {
                ActorKnowledge* const knowledge = player->currentProcess->GetActorKnowledge(this);
                if (knowledge) {
                    knowledge->ClearCachedFightReaction();
                    player->currentProcess->ForceDetectionUpdate();
                }
            }
        }
        currentProcess->ForceDetectionUpdate();
    }
}
