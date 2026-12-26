// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x783130 ProcessLists::UpdateHighActors
// CI hash: 0x783130 ?UpdateHighActors@ProcessLists@@QEAAXM_NPEAVJobList@@@Z
// Adapted bodies: none.
#include "ProcessLists_783130.h"

// The kind of memory the update of the actors near the player takes.
constexpr std::uint32_t kHighActorsMemory = 0x70;

// Starts the frame of the actors near the player: queues a job for each, or only moves them when their behaviour is switched off.
void ProcessLists::UpdateHighActors(float a_delta, bool a_arg2, JobList* a_jobs)
{
    const ScopedMemoryContext context(kHighActorsMemory);
    g_operationsMeter31e7768->NewFrame();
    if (runSchedules) {
        Function6f0090();
        numberHighActors = 0;
        g_actorJobs3245528.Clear();
        if (a_jobs) {
            g_closeActorCounts3245508[static_cast<std::uint32_t>(1 - g_activeHalf3245504)] = 0;
            for (std::uint32_t i = 0; i < highActorHandles.QSize(); ++i) {
                ActorHandle       handle = highActorHandles[i];
                const ActorRefPtr actor(handle);
                if (actor) {
                    const std::uint32_t index = g_actorJobs3245528.AddJob(handle, a_delta, a_arg2);
                    a_jobs->QueueJob(UpdateActor, reinterpret_cast<void*>(static_cast<std::uintptr_t>(index)), nullptr);
                }
            }
        }
    } else if (!a_arg2) {
        for (std::uint32_t i = 0; i < highActorHandles.QSize(); ++i) {
            const ActorRefPtr actor(highActorHandles[i]);
            if (actor) {
                actor->UpdateNoAI(0.0f);
            }
        }
    }
}
