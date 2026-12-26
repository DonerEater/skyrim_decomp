// Source exposure: mixed (the listing of the pinned image; the sources that BGSStoryEventAutoRegister.h names, through that header).
// Code origin: written after the merged unit skyrim_shared/quest/BGSNewVoicePowerEvent_8ed50 (0x8ed50); the members, the texts and the globals come from this function's listing
// SPDX-License-Identifier: GPL-3.0-only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the event class follows BGSNewVoicePowerEvent in skyrim_shared/quest/BGSNewVoicePowerEvent_8ed50.h; the registration is in BGSStoryEventAutoRegister.h
// BGSActorDialogueEvent, BGSActorDialogueEvent::QMemberArray, RegisterBGSActorDialogueEvent: GUESS(low); named after the event text it registers and after the sister events
// BGSActorDialogueEvent::CreateMembers, BGSActorDialogueEvent::MemberArray, BGSActorDialogueEvent::uiIndex: GUESS(low); the member names of the sister events
// kId_18e5f84, kId_18e5f90, kFirstActorName_18e61e0, kSecondActorName_18e61e8, kActorDialogueEventName_18e6438, kActorDialogueEventId_18e6430: GUESS(low)
#pragma once

#include "../../leaves/VPtrDispatch1.h"
#include "BGSStoryEventAutoRegister.h"

// The two-character ids of the second actor and of the location. The display name of a location is declared in VPtrDispatch1.h.
extern const char kId_18e5f84[];
extern const char kId_18e5f90[];
// The display names of the two actors.
extern const char kFirstActorName_18e61e0[];
extern const char kSecondActorName_18e61e8[];

// The name and the four-character id of the event.
extern const char kActorDialogueEventName_18e6438[];
extern const char kActorDialogueEventId_18e6430[];

// The story event about a dialogue between two actors.
class BGSActorDialogueEvent
{
    friend class BGSStoryEventAutoRegister<BGSActorDialogueEvent>;

protected:
    // Lists the values the event carries: a location and two actors.
    static void CreateMembers()
    {
        AddMember(MemberArray, BGSStoryEventMember::kLocation, Data_181cae8, kId_18e5f90);
        AddMember(MemberArray, BGSStoryEventMember::kReference, kFirstActorName_18e61e0, kId_18e5f80);
        AddMember(MemberArray, BGSStoryEventMember::kReference, kSecondActorName_18e61e8, kId_18e5f84);
    }

    // Returns the members of the event.
    static BSTArray<BGSStoryEventMember>* QMemberArray()
    {
        return &MemberArray;
    }

    static BSTArray<BGSStoryEventMember> MemberArray;  // at 0x3204108
    static std::uint32_t uiIndex;  // at 0x20b3a70
};

extern BGSStoryEventAutoRegister<BGSActorDialogueEvent> RegisterBGSActorDialogueEvent;
