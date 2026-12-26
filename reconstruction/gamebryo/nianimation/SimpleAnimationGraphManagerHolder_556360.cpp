// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names; sibling sources; through the bscore headers, sibling symbol-file names).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x556360 SimpleAnimationGraphManagerHolder::CreateBackgroundSimpleManager
// Adapted bodies: SimpleAnimationGraphManagerHolder::CreateBackgroundSimpleManager from the two bodies of that name in the sibling file below (CC0-1.0). Changes: one function does the work of both, the task takes the path itself, and an earlier task is not cleared first.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_1_f4.cpp:178
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_1_f4.cpp:249
#include "SimpleAnimationGraphManagerHolder_556360.h"

static constexpr std::uint32_t kMemoryContext3A = 0x3A;

// Starts loading the graph manager of the behavior project an object names; tells whether a load is under way.
// a_unk is only handed on to the path lookup, which ignores it.
bool SimpleAnimationGraphManagerHolder::CreateBackgroundSimpleManager(std::uintptr_t a_unk, NiAVObject* ar3DForInfo, IO_TASK_PRIORITY aePriority)
{
    AutoMemContext context(kMemoryContext3A);
    bool           result = false;
    BSFixedString  strPath;
    if (AnimationSystemUtils::RetrieveBehaviorGraphDataFrom3D(ar3DForInfo, a_unk, strPath)) {
        loadingTask = new SimpleAnimationGraphManagerLoadingTask(strPath.value, aePriority, this);
        if (loadingTask) {
            loadingTask->BeginProcessing();
            result = loadingTask->eState != 0;
        }
    }
    return result;
}
