// Source exposure: mixed (community headers; 2013 map names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: the member list is adapted from the Fallout 4 decompilation, its values read from the pinned image listing; the member and array classes come from the merged unmapped/support/BGSKillActorEvent_530140.h
// SPDX-License-Identifier: GPL-3.0-only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_a_o2.cpp:336
// Adapted bodies: BGSDiscoverDeadBodyEvent::CreateMembers from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_a_o2.cpp:336 (CC0-1.0)
// BGSDiscoverDeadBodyEvent, BGSDiscoverDeadBodyEvent::CreateMembers, MemberArray, uiIndex: SYMBOLS(tesv-2013-map)
#pragma once

#include <cstdint>

#include "BGSChangeLocationEvent_8dba0.h"

// The story event sent for an actor who finds a dead body.
class BGSDiscoverDeadBodyEvent
{
    friend class BGSStoryEventAutoRegister<BGSDiscoverDeadBodyEvent>;

protected:
    static void CreateMembers();

    static BSTArray<BGSStoryEventMember> MemberArray;  // the values the event carries
    static std::uint32_t uiIndex;                      // the index the story manager gave the event
};
