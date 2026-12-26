// Source exposure: mixed (community declarations; sibling sources; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: declarations only; the base classes are those of the image's run-time type information, the slot counts those of the classes' virtual tables
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_d_o2.cpp:88 (names only; CC0-1.0)
// BSAnimationGraphManager, SimpleAnimationGraphManagerHolder, SimpleAnimationGraphManagerLoadingTask: EXE_RTTI; the loading task is only named
// boundChannels, bumpedChannels, graphs, subManagers, updateLock, BShkbAnimationGraph, animationGraphManager, loadingTask, BSAnimationGraphEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/B/BSAnimationGraphManager.h and RE/S/SimpleAnimationGraphManagerHolder.h
// BSAnimationGraphManager::Save, arWriteTo, abSaveClipInfo, IAnimationStreamWrite: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk0C, unk070, Unk_13: GUESS(low)
// IAnimationGraphManagerHolder: from gamebryo/nianimation/IAnimationGraphManagerHolder_6f6240.h; BSTSmartPointer, BSIntrusiveRefCounted: from bscore/BSTSmartPointer_8f9eb0.h; BSTSmallArrayN: from bscore/BSTSmallArrayN_8f9eb0.h; BSTArray: from bscore/BSTArray.h; BSSpinLock: from bscore/BSSpinLock.h; BSTEventSink: from declarations/BSTEventSink.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLock.h"
#include "bscore/BSTArray.h"
#include "bscore/BSTSmallArrayN_8f9eb0.h"
#include "bscore/BSTSmartPointer_8f9eb0.h"
#include "declarations/BSTEventSink.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_6f6240.h"

class BShkbAnimationGraph;
class IAnimationStreamWrite;
class SimpleAnimationGraphManagerLoadingTask;
struct BSAnimationGraphEvent;

// Keeps a set of behavior graphs.
class BSAnimationGraphManager :
    public BSTEventSink<BSAnimationGraphEvent>,  // 00
    public BSIntrusiveRefCounted                 // 08
{
public:
    // Writes the number of graphs, then the kind and the state of each one.
    bool Save(IAnimationStreamWrite& arWriteTo, bool abSaveClipInfo) const;  // 0xbc1100

    std::uint32_t                                       unk0C;           // 0C
    BSTArray<void*>                                     boundChannels;   // 10
    BSTArray<void*>                                     bumpedChannels;  // 28
    BSTSmallArrayN<BSTSmartPointer<BShkbAnimationGraph>> graphs;          // 40
    BSTArray<void*>                                     subManagers;     // 58
    std::uint64_t                                       unk070[6];       // 70
    mutable BSSpinLock                                  updateLock;      // A0
};
static_assert(offsetof(BSAnimationGraphManager, graphs) == 0x40, "BSAnimationGraphManager::graphs offset");
static_assert(offsetof(BSAnimationGraphManager, updateLock) == 0xA0, "BSAnimationGraphManager::updateLock offset");

class SimpleAnimationGraphManagerHolder : public IAnimationGraphManagerHolder
{
public:
    ~SimpleAnimationGraphManagerHolder() override;  // 00
    virtual void Unk_13();                          // 13

    BSTSmartPointer<BSAnimationGraphManager>                animationGraphManager;  // 08
    BSTSmartPointer<SimpleAnimationGraphManagerLoadingTask> loadingTask;            // 10
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");
