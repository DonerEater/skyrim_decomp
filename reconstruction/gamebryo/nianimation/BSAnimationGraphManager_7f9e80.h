// Source exposure: mixed (community declarations; the executable's run-time type information; sibling sources; the pinned image listing).
// Code origin: shared declarations of the units that include this file; the layout is that of the merged gamebryo/nianimation/AnimationStreamLoadGame_553230.h; names as labelled below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14160b530.cpp:52 (ResetChannelArray)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The base class lists of this file are those of the executable's run-time type information, except where a comment says partial view.
// BSAnimationGraphManager, BShkbAnimationGraph (only named here): EXE_RTTI
// BSAnimationGraphChannel, PollChannelUpdateImpl, ResetImpl, a_arg1, boundChannels, bumpedChannels, graphs, subManagers, variableCache, updateLock, dependentManagerLock, activeGraph, generateDepth: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ResetChannelArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSAnimationGraphVariableCache, animationGraph, BSAnimationGraphManager::ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AnimVariableCacheInfo: GUESS(low); as in the merged AnimationStreamLoadGame_553230.h
// Functionbc0b20, Functionbc22d0, a_channels, a_input, a_flag, unk* fields: GUESS(low)
// BSAnimationGraphEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named here
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSpinLock.h"
#include "../../bscore/BSTArray_ce0980.h"
#include "../../bscore/BSTSmartPointer_4adbf0.h"
#include "../../declarations/BSTEventSink.h"

class BShkbAnimationGraph;
struct AnimVariableCacheInfo;
struct BSAnimationGraphEvent;

class BSAnimationGraphChannel : public BSIntrusiveRefCounted
{
public:
    virtual ~BSAnimationGraphChannel();                   // 00
    virtual void PollChannelUpdateImpl(bool a_arg1) = 0;  // 01
    virtual void ResetImpl() = 0;                         // 02
};

struct BSAnimationGraphVariableCache
{
    BSTArray<AnimVariableCacheInfo>      variableCache;   // 00
    BSSpinLock                           updateLock;      // 18
    BSSpinLock                           unk20;           // 20
    BSTSmartPointer<BShkbAnimationGraph> animationGraph;  // 28
};
static_assert(sizeof(BSAnimationGraphVariableCache) == 0x30, "BSAnimationGraphVariableCache size");

class BSAnimationGraphManager : public BSTEventSink<BSAnimationGraphEvent>, public BSIntrusiveRefCounted
{
public:
    ~BSAnimationGraphManager() override;  // 00
    BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_eventSource) override;  // 01

    bool Functionbc0b20(void* a_input);                                      // 0xbc0b20
    bool Functionbc22d0(void* a_input, bool a_flag);                         // callee at 0xbc22d0
    void ResetChannelArray(BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>& a_channels);  // body in BSAnimationGraphManager_bc0b20.h

    std::uint32_t                                          unk0C;                 // 0C
    BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>     boundChannels;         // 10
    BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>     bumpedChannels;        // 28
    BSTSmallArray<BSTSmartPointer<BShkbAnimationGraph>, 1> graphs;                // 40
    BSTArray<BSTSmartPointer<BSAnimationGraphManager>>     subManagers;           // 58
    BSAnimationGraphVariableCache                          variableCache;         // 70
    BSSpinLock                                             updateLock;            // A0
    BSSpinLock                                             dependentManagerLock;  // A8
    std::uint32_t                                          activeGraph;           // B0
    std::uint32_t                                          generateDepth;         // B4
};
static_assert(offsetof(BSAnimationGraphManager, boundChannels) == 0x10, "BSAnimationGraphManager::boundChannels offset");
static_assert(offsetof(BSAnimationGraphManager, graphs) == 0x40, "BSAnimationGraphManager::graphs offset");
static_assert(offsetof(BSAnimationGraphManager, updateLock) == 0xA0, "BSAnimationGraphManager::updateLock offset");
static_assert(sizeof(BSAnimationGraphManager) == 0xB8, "BSAnimationGraphManager size");
