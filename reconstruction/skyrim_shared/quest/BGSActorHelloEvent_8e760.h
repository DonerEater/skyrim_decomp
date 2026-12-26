// Source exposure: mixed (the listing of the pinned image; through BGSStoryEventAutoRegister.h the sources which that header names).
// Code origin: adapted from the merged unit for 0x8ed50 (skyrim_shared/quest/BGSNewVoicePowerEvent_8ed50.cpp); the members, the texts and the globals come from this function's listing
// SPDX-License-Identifier: GPL-3.0-only
// Adapted bodies: RegisterBGSActorHelloEvent, from the merged unit for 0x8ed50 (skyrim_shared/quest/BGSNewVoicePowerEvent_8ed50.cpp); the registration is in BGSStoryEventAutoRegister.h
// BGSActorHelloEvent, BGSActorHelloEvent::CreateMembers, BGSActorHelloEvent::MemberArray, BGSActorHelloEvent::QMemberArray, BGSActorHelloEvent::uiIndex, RegisterBGSActorHelloEvent: GUESS(low); own names, formed from the event's text and like those of BGSNewVoicePowerEvent_8ed50.h
// Data_181cae8, kId_18e5f90, kId_18e5f84, kActor1Name_18e61e0, kActor2Name_18e61e8, kActorHelloEventName_18e6458, kActorHelloEventId_18e6450: GUESS(low)
// kId_18e5f80: from skyrim_shared/quest/BGSStoryEventAutoRegister.h, labelled there
#pragma once

#include "BGSStoryEventAutoRegister.h"

// The texts and ids of the members of this event.
extern const char Data_181cae8[];
extern const char kId_18e5f90[];
extern const char kId_18e5f84[];
extern const char kActor1Name_18e61e0[];
extern const char kActor2Name_18e61e8[];

// The name and the four-character id of the event.
extern const char kActorHelloEventName_18e6458[];
extern const char kActorHelloEventId_18e6450[];

// The story event of one actor greeting another (a guess from the event's text), with what its registration needs.
class BGSActorHelloEvent
{
    friend class BGSStoryEventAutoRegister<BGSActorHelloEvent>;

protected:
    // Lists the values the event carries.
    static void CreateMembers()
    {
        AddMember(MemberArray, BGSStoryEventMember::kLocation, Data_181cae8, kId_18e5f90);
        AddMember(MemberArray, BGSStoryEventMember::kReference, kActor1Name_18e61e0, kId_18e5f80);
        AddMember(MemberArray, BGSStoryEventMember::kReference, kActor2Name_18e61e8, kId_18e5f84);
    }

    // Returns the members of the event.
    static BSTArray<BGSStoryEventMember>* QMemberArray()
    {
        return &MemberArray;
    }

    static BSTArray<BGSStoryEventMember> MemberArray;  // at 0x3204120
    static std::uint32_t uiIndex;  // at 0x20b3a74
};

extern BGSStoryEventAutoRegister<BGSActorHelloEvent> RegisterBGSActorHelloEvent;
