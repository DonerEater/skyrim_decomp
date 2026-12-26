// Source exposure: mixed (community declarations; sibling-build symbol names; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged units skyrim/ai/ProcessLists_77ccc0 (the loop) and skyrim/ai/ProcessLists_77c280 (the actor checks).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ProcessLists::Function783e00; the loop is from ProcessLists::UpdateHighActorMovement (skyrim/ai/ProcessLists_77ccc0.cpp) in this repository, no outside source.
// 0x783e00 ProcessLists::Function783e00
#include "ProcessLists_783e00.h"

// When animations run, updates the animation of every high-process actor by the elapsed time. Skips actors that wait
// for a process change, are still loading, are not processed or have no process.
void ProcessLists::Function783e00(float a_delta)
{
    if (runAnimations) {
        for (std::uint32_t i = 0; i < highActorHandles.size; ++i) {
            const ActorHandle* const handles = static_cast<const ActorHandle*>(highActorHandles.data);
            const ActorPointer18ff80 actor(handles[i]);
            if (actor && !actor->GetInTempChangeList() && !actor->IsStillLoading() && actor->GetProcessMe() && actor->currentProcess) {
                actor->UpdateAnimation(a_delta);
            }
        }
    }
}
