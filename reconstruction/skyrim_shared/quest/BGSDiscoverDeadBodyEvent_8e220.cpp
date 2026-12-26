// Source exposure: mixed (community headers; 2013 map names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: the member list is adapted from the Fallout 4 decompilation, its values read from the pinned image listing; the member and array classes come from the merged unmapped/support/BGSKillActorEvent_530140.h
// SPDX-License-Identifier: GPL-3.0-only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8e220 RegisterBGSDiscoverDeadBodyEvent (its initialiser at program start)
// CI hash: 0x8e220 ??__ERegisterBGSDiscoverDeadBodyEvent@@YAXXZ
// Adapted bodies: BGSDiscoverDeadBodyEvent::CreateMembers from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_a_o2.cpp:336 (CC0-1.0)
// RegisterBGSDiscoverDeadBodyEvent: SYMBOLS(tesv-2013-map)
// kActorName_18410ac, kId_18e5f80, kDeadActorName_18e62c0, kId_18e5f84, kLocationName_181cae8, kId_18e5f90, kEventName_18e6548, kEventId_18e6540: GUESS(low)
#include "BGSDiscoverDeadBodyEvent_8e220.h"

#include "../../leaves/VPtrDispatch1.h"

// The members' two-character ids.
extern const char kId_18e5f80[];
extern const char kId_18e5f84[];
extern const char kId_18e5f90[];
// The members' display names.
extern const char kActorName_18410ac[];
extern const char kDeadActorName_18e62c0[];
extern const char kLocationName_181cae8[];
// The event's display name and its four-character id.
extern const char kEventName_18e6548[];
extern const char kEventId_18e6540[];

// Lists the values the event carries: the finder, the dead actor and the location.
inline void BGSDiscoverDeadBodyEvent::CreateMembers()
{
    AddMember(MemberArray, BGSStoryEventMember::kReference, kActorName_18410ac, kId_18e5f80);
    AddMember(MemberArray, BGSStoryEventMember::kReference, kDeadActorName_18e62c0, kId_18e5f84);
    AddMember(MemberArray, BGSStoryEventMember::kLocation, kLocationName_181cae8, kId_18e5f90);
}

// Builds the member list and registers the event when the program starts.
static BGSStoryEventAutoRegister<BGSDiscoverDeadBodyEvent> RegisterBGSDiscoverDeadBodyEvent(kEventName_18e6548, kEventId_18e6540, false);
