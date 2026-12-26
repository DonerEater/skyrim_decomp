// Source exposure: mixed (community headers; 2013 map names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: the member list is adapted from the Fallout 4 decompilation, its values read from the pinned image listing; the member and array classes come from the merged unmapped/support/BGSKillActorEvent_530140.h
// SPDX-License-Identifier: GPL-3.0-only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8eec0 RegisterBGSPickLockEvent (its initialiser at program start)
// CI hash: 0x8eec0 ??__ERegisterBGSPickLockEvent@@YAXXZ
// Adapted bodies: BGSPickLockEvent::CreateMembers from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_b_o2.cpp:283 (CC0-1.0)
// RegisterBGSPickLockEvent: SYMBOLS(tesv-2013-map)
// kActorName_18410ac, kId_18e5f80, kLockObjectName_18e6288, kId_18e5f84, kEventName_18e64e8, kEventId_18e64dc: GUESS(low)
#include "BGSPickLockEvent_8eec0.h"

#include "../../leaves/VPtrDispatch1.h"

// The members' two-character ids.
extern const char kId_18e5f80[];
extern const char kId_18e5f84[];
// The members' display names.
extern const char kActorName_18410ac[];
extern const char kLockObjectName_18e6288[];
// The event's display name and its four-character id.
extern const char kEventName_18e64e8[];
extern const char kEventId_18e64dc[];

// Lists the values the event carries: the actor and the locked object.
inline void BGSPickLockEvent::CreateMembers()
{
    AddMember(MemberArray, BGSStoryEventMember::kReference, kActorName_18410ac, kId_18e5f80);
    AddMember(MemberArray, BGSStoryEventMember::kReference, kLockObjectName_18e6288, kId_18e5f84);
}

// Builds the member list and registers the event when the program starts.
static BGSStoryEventAutoRegister<BGSPickLockEvent> RegisterBGSPickLockEvent(kEventName_18e64e8, kEventId_18e64dc, false);
