// Source exposure: mixed (CrashLogger PDB names; the image's run-time type information; community declarations; the pinned image listing).
// Code origin: loop adapted from 0x7866d0 (skyrim/ai/ProcessLists_7866d0.cpp); names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x77ece0 ProcessLists::VisitActors
// CI hash: 0x77ece0 ?VisitActors@ProcessLists@@QEAAXPEAVMobIterOperator@@@Z
// Adapted bodies: the loop and guard, from 0x7866d0 (skyrim/ai/ProcessLists_7866d0.cpp)
#include "ProcessLists_77ece0.h"

// Hands every live actor of the operator's process level to it, except those with the skip flag.
void ProcessLists::VisitActors(MobIterOperator* a_operator)
{
    const std::uint32_t level = a_operator->level;
    for (std::uint32_t i = 0; i < allProcesses[level]->size; ++i) {
        const ActorRefPtr77ece0 actor((*allProcesses[level])[i]);
        if (actor && !IsSkipped(actor.get())) {
            a_operator->Visit(actor.get());
        }
    }
}
