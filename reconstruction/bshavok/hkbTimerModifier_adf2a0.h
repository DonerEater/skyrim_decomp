// Source exposure: mixed (the pinned image listing, its RTTI and its reflection data; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; a Fallout 4 sibling declaration through hkbEventQueue.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbTimerModifier: EXE_RTTI; the RTTI name of the vtable its constructor installs
// hkbTimerModifier::Clone: GUESS(low); named for what the body does
// hkbTimerModifier::GetVtable: GUESS(low); named for what the body does
// hkbTimerModifier::FinishLoadedObject: GUESS(low); named for what the body does
// alarmTimeSeconds, alarmEvent, secondsElapsed: OBSERVED; member names, types and offsets in the image's reflection data
// Update, a_context, a_timestep: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 5 of hkbNode
// hkbEventProperty, hkbContext: from hkbEventQueue.h, labelled there
#pragma once

#include "hkbEventQueue.h"
#include "hkbModifier.h"

class hkbTimerModifier : public hkbModifier
{
public:
    hkbTimerModifier(hkFinishLoadedObjectFlag a_flag) : hkbModifier(a_flag) {}
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbTimerModifier(const hkbTimerModifier& a_rhs) noexcept;

    hkbTimerModifier* Clone() const;
    static const void* GetVtable();
    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    void Update(const hkbContext& a_context, float a_timestep);  // virtual, slot 5; compared: 0xb18fa0

    float            alarmTimeSeconds;  // 50
    hkbEventProperty alarmEvent;        // 58
    float            secondsElapsed;    // 68
};
static_assert(sizeof(hkbTimerModifier) == 0x70, "hkbTimerModifier size");
static_assert(offsetof(hkbTimerModifier, alarmTimeSeconds) == 0x50, "hkbTimerModifier::alarmTimeSeconds offset");
static_assert(offsetof(hkbTimerModifier, alarmEvent) == 0x58, "hkbTimerModifier::alarmEvent offset");
static_assert(offsetof(hkbTimerModifier, secondsElapsed) == 0x68, "hkbTimerModifier::secondsElapsed offset");
