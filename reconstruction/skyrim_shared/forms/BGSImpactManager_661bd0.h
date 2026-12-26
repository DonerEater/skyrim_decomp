// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; names from the 2013 linker map; the pinned image listing; through BSEventNotifyControl.h, BSTArray.h and BSTEventSink.h, community declarations; through BSTSingletonSDM.h, the executable's run-time type information and a sibling body)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSFootstepEvent, BGSCombatImpactEvent, BGSCollisionSoundEvent, BGSImpactManager: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink::~BSTEventSink, BGSImpactManager::ProcessEvent, a_event, a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Event, BGSImpactManager::soundHistory, ::unk28, ::unk40: GUESS(low)
// BSTList: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTListHeapAllocator, CollisionSoundHistoryItem: SYMBOLS(tesv-2013-map)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSEventNotifyControl.h"
#include "bscore/BSTArray.h"
#include "bscore/BSTList.h"
#include "bscore/BSTSingletonSDM.h"

struct BGSCollisionSoundEvent;
struct BGSCombatImpactEvent;
struct BGSFootstepEvent;

// Defined inline here because the compared function contains it.
template <class Event>
inline BSTEventSink<Event>::~BSTEventSink()
{
}

// noinline: own body at 0x6606a0 (accepted unit bscore/BSTList.cpp); the compared function calls it out of line
extern template class BSTList<CollisionSoundHistoryItem, BSTListHeapAllocator>;  // destructor at 0x6606a0

class BGSImpactManager : public BSTEventSink<BGSFootstepEvent>, public BSTEventSink<BGSCombatImpactEvent>, public BSTEventSink<BGSCollisionSoundEvent>, public BSTSingletonSDM<BGSImpactManager, BSTSingletonSDMOpStaticBuffer>
{
public:
    BGSImpactManager();
    ~BGSImpactManager() override = default;
    BSEventNotifyControl ProcessEvent(const BGSFootstepEvent* a_event, BSTEventSource<BGSFootstepEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const BGSCombatImpactEvent* a_event, BSTEventSource<BGSCombatImpactEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const BGSCollisionSoundEvent* a_event, BSTEventSource<BGSCollisionSoundEvent>* a_eventSource) override;

    BSTList<CollisionSoundHistoryItem, BSTListHeapAllocator> soundHistory;  // 20
    BSTArray<void*> unk28;                                                  // 28; the element type is not known
    std::uint8_t unk40[0x18];                                               // 40
};
static_assert(offsetof(BGSImpactManager, soundHistory) == 0x20, "BGSImpactManager::soundHistory offset");
static_assert(offsetof(BGSImpactManager, unk28) == 0x28, "BGSImpactManager::unk28 offset");
static_assert(sizeof(BGSImpactManager) == 0x58, "BGSImpactManager size");
