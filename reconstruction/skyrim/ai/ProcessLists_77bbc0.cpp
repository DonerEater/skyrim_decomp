// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing; the order of the steps follows the Fallout 4 sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x77b9b0 ProcessLists::LowMovementMessages
// CI hash: 0x77b9b0 ?LowMovementMessages@ProcessLists@@QEAAXXZ
// 0x77bbc0 ProcessLists::UpdateNonHighActors
// CI hash: 0x77bbc0 ?UpdateNonHighActors@ProcessLists@@QEAAXM_NI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_4_f4.cpp:851-865 is the same function of a later game, ProcessLists::LowMovementMessages (read while drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_4_o2.cpp:118-133 is the same function of a later game, ProcessLists::UpdateNonHighActors (read while drafting; CC0-1.0)
// Adapted bodies: ProcessLists::LowMovementMessages (src/f4staging/f4blk_140f00000_4_f4.cpp:851-865); ProcessLists::UpdateNonHighActors (src/f4staging/f4blk_140f00000_4_o2.cpp:118-133), momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ProcessLists_77bbc0.h"

// Lets the actors that moved off screen answer their messages and gives their places in the ring back.
void ProcessLists::LowMovementMessages()
{
    if (runSchedules) {
        while (ActorHandle* const handle = g_movedActors3246580.Pop()) {
            const ActorRefPtr actor(*handle);
            if (actor && actor->Function6a51b0()) {
                actor->Function6a51b0()->Function7977b0();
            }
            *handle = ActorHandle();
            g_freeActors324a590.Push(handle);
        }
    }
}

// The bit that asks for the actors of the low list.
constexpr std::uint32_t kLowActors = 1 << 0;
// The longest time a round over the low list takes.
constexpr float kLowListTime = 20.0f;

// Updates the actors that are not near the player for a limited time; other threads help.
void ProcessLists::UpdateNonHighActors(float a_secondsPassed, bool a_sleeping, std::uint32_t a_levels)
{
    LowListIndex::Reset();
    if (a_levels & kLowActors) {
        JobList* const list = GetJobListByIndex(kActorJobList);
        {
            JobScope scope(list);
            list->QueueJob(Function6e56f0, nullptr, g_jobName192d548);
            list->QueueJob(Function6e56f0, nullptr, g_jobName192d578);
            list->QueueJob(Function6e56f0, nullptr, g_jobName192d5a8);
        }
        list->Submit(nullptr, false);
        {
            const LowListIndex indexer(kLowListTime, g_calendar21a05d0->GetHour(), a_sleeping, a_secondsPassed, lowActorHandles.QSize());
            UpdateLowActorBatch(false);
            list->Finish();
            list->CallClear();
        }
        LowMovementMessages();
    }
}
