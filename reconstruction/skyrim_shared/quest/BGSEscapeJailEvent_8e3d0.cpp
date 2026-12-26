// Source exposure: mixed (community headers; 2013 map names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: the member list is adapted from the Fallout 4 decompilation, its values read from the pinned image listing; the member and array classes come from the merged unmapped/support/BGSKillActorEvent_530140.h
// SPDX-License-Identifier: GPL-3.0-only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8e3d0 RegisterBGSEscapeJailEvent (its initialiser at program start)
// CI hash: 0x8e3d0 ??__ERegisterBGSEscapeJailEvent@@YAXXZ
// Adapted bodies: BGSEscapeJailEvent::CreateMembers from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_a_f4.cpp:129 (CC0-1.0)
// RegisterBGSEscapeJailEvent: SYMBOLS(tesv-2013-map)
// kLocationName_181cae8, kId_18e5f90, kCrimeGroupName_18e6350, kId_1b54568, kEventName_18d4828, kEventId_18e6624: GUESS(low)
#include "BGSEscapeJailEvent_8e3d0.h"

#include "../../leaves/VPtrDispatch1.h"

// The members' two-character ids.
extern const char kId_18e5f90[];
extern const char kId_1b54568[];
// The members' display names.
extern const char kLocationName_181cae8[];
extern const char kCrimeGroupName_18e6350[];
// The event's display name and its four-character id.
extern const char kEventName_18d4828[];
extern const char kEventId_18e6624[];

// Lists the values the event carries: the location and the crime group.
inline void BGSEscapeJailEvent::CreateMembers()
{
    AddMember(MemberArray, BGSStoryEventMember::kLocation, kLocationName_181cae8, kId_18e5f90);
    AddMember(MemberArray, BGSStoryEventMember::kForm, kCrimeGroupName_18e6350, kId_1b54568);
}

// Builds the member list and registers the event when the program starts.
static BGSStoryEventAutoRegister<BGSEscapeJailEvent> RegisterBGSEscapeJailEvent(kEventName_18d4828, kEventId_18e6624, false);
