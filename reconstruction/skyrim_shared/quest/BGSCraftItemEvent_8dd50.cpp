// Source exposure: mixed (community headers; 2013 map names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: the member list is adapted from the Fallout 4 decompilation, its values read from the pinned image listing; the member and array classes come from the merged unmapped/support/BGSKillActorEvent_530140.h
// SPDX-License-Identifier: GPL-3.0-only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8dd50 RegisterBGSCraftItemEvent (its initialiser at program start)
// CI hash: 0x8dd50 ??__ERegisterBGSCraftItemEvent@@YAXXZ
// Adapted bodies: BGSCraftItemEvent::CreateMembers from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_a_o2.cpp:167 (CC0-1.0)
// RegisterBGSCraftItemEvent: SYMBOLS(tesv-2013-map)
// kWorkbenchName_18e6250, kId_18e5f80, kBenchLocationName_18e6260, kId_18e5f90, kCreatedObjectName_18e6278, kId_18e6270, kEventName_18e64d0, kEventId_18e64c4: GUESS(low)
#include "BGSCraftItemEvent_8dd50.h"

#include "../../leaves/VPtrDispatch1.h"

// The members' two-character ids.
extern const char kId_18e5f80[];
extern const char kId_18e5f90[];
extern const char kId_18e6270[];
// The members' display names.
extern const char kWorkbenchName_18e6250[];
extern const char kBenchLocationName_18e6260[];
extern const char kCreatedObjectName_18e6278[];
// The event's display name and its four-character id.
extern const char kEventName_18e64d0[];
extern const char kEventId_18e64c4[];

// Lists the values the event carries: the workbench, its location and the item made.
inline void BGSCraftItemEvent::CreateMembers()
{
    AddMember(MemberArray, BGSStoryEventMember::kReference, kWorkbenchName_18e6250, kId_18e5f80);
    AddMember(MemberArray, BGSStoryEventMember::kLocation, kBenchLocationName_18e6260, kId_18e5f90);
    AddMember(MemberArray, BGSStoryEventMember::kForm, kCreatedObjectName_18e6278, kId_18e6270);
}

// Builds the member list and registers the event when the program starts.
static BGSStoryEventAutoRegister<BGSCraftItemEvent> RegisterBGSCraftItemEvent(kEventName_18e64d0, kEventId_18e64c4, false);
