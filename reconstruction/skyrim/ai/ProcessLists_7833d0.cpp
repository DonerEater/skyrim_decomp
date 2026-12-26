// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing; the order of the steps follows the Fallout 4 sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7833d0 RunActorUpdate
// CI hash: 0x7833d0 ?RunActorUpdate@@YAXAEBV?$BSPointerHandle@VActor@@@@M_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f0bd00.cpp:463-555 is the same function of a later game, RunActorUpdate (read while drafting; CC0-1.0)
// Adapted bodies: RunActorUpdate (src/f4global/f4g_140f0bd00.cpp:463-555), momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ProcessLists_7833d0.h"

// Updates one actor: the full work for one near the player, and only its place for the others.
// NOTE: the original uses the actor without testing whether the handle still leads to one.
void RunActorUpdate(const ActorHandle& a_handle, float a_delta, bool a_onlyPackages)
{
    const ActorRefPtr actor(a_handle);
    if (!actor->IsInTempChangeList() && !actor->IsUnk21() && actor->IsProcessMe() && actor->currentProcess &&
        !g_processLists219e570->IsInInitAnimPositionQueue(a_handle)) {
        if (actor->GetCurrentProcessType() == ProcessType::kHigh) {
            bool updated = true;
            // the count is shared across threads
            _InterlockedIncrement(&g_processLists219e570->numberHighActors);
            if (actor->CanSkipActorUpdate()) {
                actor->currentProcess->CheckforNewPackage(actor, false);
                updated = false;
                actor->currentProcess->SetSkippedLastUpdate(true);
            } else {
                actor->Process(a_delta);
            }
            Function7895f0(actor);
            if (g_player3230778->IsSleepingorResting()) {
                actor->RestoreHealth(2.0f);
                actor->RestoreStamina(2.0f);
                actor->RestoreMagicka(2.0f);
            }
            if (updated) {
                BSWriteLockGuard     guard(actor->extraList.lock);
                ExtraDataList* const extraList = &actor->extraList;
                ExtraFollower* const followers = ExtraDataList::GetFollowerExtra(extraList);
                if (followers) {
                    followers->RemoveNonFollowers(actor);
                    const std::uint32_t count = followers->actorFollowers.QSize();
                    for (std::uint32_t i = 0; i < count; ++i) {
                        const ActorRefPtr follower(ReadAt(followers->actorFollowers, i).actor);
                        if (follower && follower != g_player3230778 && follower->currentProcess && follower->GetCurrentProcessType() != ProcessType::kHigh) {
                            AIProcess* const process = follower->currentProcess;
                            process->hourLastProcessed = g_calendar21a05d0->GetHour() - 1.0f;
                        }
                    }
                    if (followers->actorFollowers.QSize() == 0) {
                        extraList->RemoveFollowerExtra();
                    }
                }
            }
        }
        if (!a_onlyPackages) {
            actor->Update(0.0f);
        }
    } else if (!a_onlyPackages) {
        actor->UpdateNoAI(0.0f);
    }
}
