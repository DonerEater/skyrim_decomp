// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names; sibling sources; through the bscore headers, sibling symbol-file names).
// Code origin: declarations adapted from the cited sibling file and from the merged units of these classes; offsets checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the SimpleAnimationGraphManagerLoadingTask constructor and operator new from the sibling file below (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_1_f4.cpp:178
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_1_f4.cpp:153 (SimpleAnimationGraphManagerLoadingTask::operator new, operatornew in the origin check)
// AnimationSystemUtils, SimpleAnimationGraphManagerLoadingTask: EXE_RTTI
// RetrieveBehaviorGraphDataFrom3D: CRASHLOGGER_PDB(59818@2026.10.24)
// holder, priority: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_size, a_path, a_object, a_outGraphPath: GUESS(low)
// a_unused: GUESS(low); as the merged gamebryo/nimain/NiAVObject_549600.h names it, whose body does not read it
// AutoMemContext, BSFixedString, IAnimationGraphManagerLoadingTask, MemoryManager, NiAVObject, SimpleAnimationGraphManagerHolder: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSFixedString.h"
#include "../../bscore/MemoryManager.h"
#include "IAnimationGraphManagerLoadingTask_194880.h"
#include "SimpleAnimationGraphManagerHolder_965d00.h"

namespace AnimationSystemUtils
{
    // Reads the path of the behavior project an object names; false when it names none.
    bool RetrieveBehaviorGraphDataFrom3D(NiAVObject* a_object, std::uintptr_t a_unused, BSFixedString& a_outGraphPath);  // callee at 0x549600
}

class SimpleAnimationGraphManagerLoadingTask : public IAnimationGraphManagerLoadingTask
{
public:
    // Loads the project at a path for a holder.
    SimpleAnimationGraphManagerLoadingTask(const char* a_path, IO_TASK_PRIORITY priority, SimpleAnimationGraphManagerHolder* holder) :
        IAnimationGraphManagerLoadingTask(a_path, priority), holder(holder)
    {}
    ~SimpleAnimationGraphManagerLoadingTask() override;

    // Objects of this class live on the engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    SimpleAnimationGraphManagerHolder* holder;  // 2D0
};
static_assert(sizeof(SimpleAnimationGraphManagerLoadingTask) == 0x2D8, "SimpleAnimationGraphManagerLoadingTask size");
