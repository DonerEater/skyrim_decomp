// Source exposure: mixed (community headers; 2013 map names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: the member list is adapted from the Fallout 4 decompilation, its values read from the pinned image listing; the member and array classes come from the merged unmapped/support/BGSKillActorEvent_530140.h
// SPDX-License-Identifier: GPL-3.0-only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8dba0 RegisterBGSChangeLocationEvent (its initialiser at program start)
// CI hash: 0x8dba0 ??__ERegisterBGSChangeLocationEvent@@YAXXZ
// Adapted bodies: BGSChangeLocationEvent::CreateMembers from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_a_o2.cpp:56 (CC0-1.0)
// RegisterBGSChangeLocationEvent: SYMBOLS(tesv-2013-map)
// kActorName_18410ac, kId_18e5f80, kOldLocationName_18e61b0, kId_18e5f90, kNewLocationName_18e61c8, kId_18e61c0, kEventName_18e6408, kEventId_18e6400: GUESS(low)
#include "BGSChangeLocationEvent_8dba0.h"

#include "../../leaves/VPtrDispatch1.h"

// The members' two-character ids.
extern const char kId_18e5f80[];
extern const char kId_18e5f90[];
extern const char kId_18e61c0[];
// The members' display names.
extern const char kActorName_18410ac[];
extern const char kOldLocationName_18e61b0[];
extern const char kNewLocationName_18e61c8[];
// The event's display name and its four-character id.
extern const char kEventName_18e6408[];
extern const char kEventId_18e6400[];

// Lists the values the event carries: the actor, the location left and the location entered.
inline void BGSChangeLocationEvent::CreateMembers()
{
    AddMember(MemberArray, BGSStoryEventMember::kReference, kActorName_18410ac, kId_18e5f80);
    AddMember(MemberArray, BGSStoryEventMember::kLocation, kOldLocationName_18e61b0, kId_18e5f90);
    AddMember(MemberArray, BGSStoryEventMember::kLocation, kNewLocationName_18e61c8, kId_18e61c0);
}

// Builds the member list and registers the event when the program starts.
static BGSStoryEventAutoRegister<BGSChangeLocationEvent> RegisterBGSChangeLocationEvent(kEventName_18e6408, kEventId_18e6400, false);
