// Source exposure: mixed (the executable's run-time type information; CrashLogger layouts; community declarations in the included headers; the public Fallout 4 sibling decompilation; the pinned image listing; through the included headers also Fallout 4 symbol names and 2013 linker map names; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x554c40 IAnimationGraphManagerLoadingTask::IAnimationGraphManagerLoadingTask
// CI hash: 0x554c40 ??0IAnimationGraphManagerLoadingTask@@QEAA@AEBUProjectPathArray554c40@@I@Z
// 0x554d30 IAnimationGraphManagerLoadingTask::IAnimationGraphManagerLoadingTask
// CI hash: 0x554d30 ??0IAnimationGraphManagerLoadingTask@@QEAA@PEBVProjectPath554c40@@II@Z
// Adapted bodies: none here; the two of ProjectPath554c40 are named in the header.
#include "IAnimationGraphManagerLoadingTask_554c40.h"

// Keeps the first paths of the array, as many as there is room for.
IAnimationGraphManagerLoadingTask::IAnimationGraphManagerLoadingTask(const ProjectPathArray554c40& a_paths, std::uint32_t a_priority) :
    QueuedHandles_bc5560(a_priority, nullptr), state(0)
{
    const std::uint32_t size = a_paths.Size();
    const std::uint32_t count = size < kMaxProjects ? size : kMaxProjects;
    for (std::uint32_t i = 0; i < count; ++i) {
        projectPaths[i].Set(a_paths.items[i].GetText(), 0);
    }
}

// Keeps the first of a_count paths, as many as there is room for.
IAnimationGraphManagerLoadingTask::IAnimationGraphManagerLoadingTask(const ProjectPath554c40* a_paths, std::uint32_t a_count, std::uint32_t a_priority) :
    QueuedHandles_bc5560(a_priority, nullptr), state(0)
{
    const std::uint32_t count = a_count < kMaxProjects ? a_count : kMaxProjects;
    for (std::uint32_t i = 0; i < count; ++i) {
        projectPaths[i].Set(a_paths[i].GetText(), 0);
    }
}
