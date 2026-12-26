// Source exposure: mixed (the pinned image listing; names of the 2013 linker map; the other sources that BGSStoryEventAutoRegister.h names, through that header, of which no text stands in this file).
// Code origin: adapted from this project's reconstruction of 0x8da30 (skyrim_shared/quest/BGSBribeNPCEvent_8da30).
// SPDX-License-Identifier: CC0-1.0
// PlayerActivateActorEvent_8e520::CreateMembers, PlayerActivateActorEvent_8e520::MemberArray, PlayerActivateActorEvent_8e520::uiIndex, PlayerActivateActorEvent_8e520::QMemberArray: SYMBOLS(tesv-2013-map)
// PlayerActivateActorEvent_8e520, RegisterPlayerActivateActorEvent_8e520: GUESS(low)
// g_text_18e5f90, g_text_181cae8, kActorName_1845960, kEventName_18e6478, kEventId_18e646c: GUESS(low)
// kId_18e5f80: from skyrim_shared/quest/BGSStoryEventAutoRegister.h, labelled there
#pragma once

#include "BGSStoryEventAutoRegister.h"

// The id and name of the location member.
extern const char g_text_18e5f90[];
extern const char g_text_181cae8[];

// The name of the actor member.
extern const char kActorName_1845960[];

// The name and the four-character id of the event.
extern const char kEventName_18e6478[];
extern const char kEventId_18e646c[];

// The story event sent when the player activates an actor.
class PlayerActivateActorEvent_8e520
{
    friend class BGSStoryEventAutoRegister<PlayerActivateActorEvent_8e520>;

protected:
    // Lists the values the event carries.
    static void CreateMembers()
    {
        AddMember(MemberArray, BGSStoryEventMember::kLocation, g_text_181cae8, g_text_18e5f90);
        AddMember(MemberArray, BGSStoryEventMember::kReference, kActorName_1845960, kId_18e5f80);
    }

    // Returns the members of the event.
    static BSTArray<BGSStoryEventMember>* QMemberArray()
    {
        return &MemberArray;
    }

    static BSTArray<BGSStoryEventMember> MemberArray;
    static std::uint32_t uiIndex;
};

extern BGSStoryEventAutoRegister<PlayerActivateActorEvent_8e520> RegisterPlayerActivateActorEvent_8e520;  // compared: 0x8e520
