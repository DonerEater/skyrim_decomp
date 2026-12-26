// Source exposure: mixed (community headers; 2013 map names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: the member list is adapted from the Fallout 4 decompilation, its values read from the pinned image listing; the member and array classes come from the merged unmapped/support/BGSKillActorEvent_530140.h
// SPDX-License-Identifier: GPL-3.0-only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_a_o2.cpp:56
// Adapted bodies: BGSChangeLocationEvent::CreateMembers from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_a_o2.cpp:56 (CC0-1.0)
// BGSChangeLocationEvent, BGSChangeLocationEvent::CreateMembers, MemberArray, uiIndex: SYMBOLS(tesv-2013-map)
// BGSStoryEventAutoRegister: SYMBOLS(tesv-2013-map)
// RegisterEvent_5330a0: SYMBOLS(tesv-2013-map)
// a_manager, a_name, a_id, a_members, a_flag, context, Event: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../unmapped/support/BGSKillActorEvent_530140.h"
#include "BGSStoryEventManager_36dc90.h"

// Adds one kind of story event with its member list to the story manager and returns the event's index.
std::uint32_t RegisterEvent_5330a0(BGSStoryEventManager* a_manager, const char* a_name, const char* a_id,
                                   BSTArray<BGSStoryEventMember>* a_members, bool a_flag);

// Registers a story event class with the story manager when the program starts.
template <class Event>
class BGSStoryEventAutoRegister
{
public:
    BGSStoryEventAutoRegister(const char* a_name, const char* a_id, bool a_flag)
    {
        AutoMemContext context(89);
        Event::CreateMembers();
        Event::uiIndex =
            RegisterEvent_5330a0(BGSStoryEventManager::GetSingleton(), a_name, a_id, &Event::MemberArray, a_flag);
    }
};

// The story event sent for an actor who changes location.
class BGSChangeLocationEvent
{
    friend class BGSStoryEventAutoRegister<BGSChangeLocationEvent>;

protected:
    static void CreateMembers();

    static BSTArray<BGSStoryEventMember> MemberArray;  // the values the event carries
    static std::uint32_t uiIndex;                      // the index the story manager gave the event
};
