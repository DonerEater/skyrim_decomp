// Source exposure: mixed (the pinned image listing; community headers and CrashLogger names; through the included headers also Fallout 4 symbol names; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x39b350 BGSQuestObjective::Function39b350
// CI hash: 0x39b350 ?Function39b350@BGSQuestObjective@@QEAAXPEAVTESQuestTarget@@@Z
// Adapted bodies: none.
#include "BGSQuestObjective_39b350.h"

#include "../../bscore/MemoryManager.h"

namespace
{
// Gives the storage of the list back.
// noexcept: the exception data of the target ends the program when this throws.
inline void FreeTargets(TESQuestTarget** a_targets) noexcept
{
    MemoryManager::Instance().Deallocate(a_targets, false);
}
}

// Takes the target out of the list and deletes it; the list goes away with its last target.
void BGSQuestObjective::Function39b350(TESQuestTarget* a_target)
{
    if (numTargets != 0) {
        bool searching = true;
        std::uint32_t i = 0;
        for (; i < numTargets && searching; ++i) {
            searching = a_target != targets[i];
        }
        if (!searching) {
            for (; i < numTargets; ++i) {
                targets[i - 1] = targets[i];
            }
            delete a_target;
            if (--numTargets == 0) {
                FreeTargets(targets);
                targets = nullptr;
            }
        }
    }
}
