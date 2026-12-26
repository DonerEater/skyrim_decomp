// Source exposure: mixed (community headers; sibling sources; the pinned image listing; the executable's run-time type information).
// Code origin: declarations only; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_1_f4.cpp:249 (CreateBackgroundSimpleManager; names only)
// SimpleAnimationGraphManagerLoadingTask: EXE_RTTI
// SimpleAnimationGraphManagerHolder: EXE_RTTI STANDIN; one view for all units, the slots after the destructor are left out
// animationGraphManager, loadingTask, BSAnimationGraphManager, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CreateBackgroundSimpleManager, ar3DForInfo, aePriority, IO_TASK_PRIORITY: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SimpleAnimationGraphManagerHolder::Function556500: GUESS(low); named as in the merged SimpleAnimationGraphManagerHolder_556500.h
// a_unk: GUESS(low)
// BSTSmartPointer, IAnimationGraphManagerHolder, NiPointer: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTSmartPointer_194880.h"
#include "../nimain/NiPointer_194880.h"
#include "IAnimationGraphManagerHolder_194880.h"

class BSAnimationGraphManager;
class NiAVObject;
class SimpleAnimationGraphManagerLoadingTask;
enum IO_TASK_PRIORITY : std::uint32_t;

// Holds one graph manager and the task that loads it.
class SimpleAnimationGraphManagerHolder : public IAnimationGraphManagerHolder
{
public:
    ~SimpleAnimationGraphManagerHolder() override;  // 00

    bool CreateBackgroundSimpleManager(std::uintptr_t a_unk, NiAVObject* ar3DForInfo, IO_TASK_PRIORITY aePriority);  // compared: 0x556360
    void Function556500();                                                                                           // callee at 0x556500

    BSTSmartPointer<BSAnimationGraphManager>          animationGraphManager;  // 08
    NiPointer<SimpleAnimationGraphManagerLoadingTask> loadingTask;            // 10
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");
