// Source exposure: mixed (the pinned image listing, its RTTI and its reflection data; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names; a Fallout 4 sibling declaration through hkbEventQueue.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTimerModifier: EXE_RTTI; the RTTI name of the vtable that holds this Clone
// BSTimerModifier::Clone: GUESS(low); the body copies the object
// alarmTimeSeconds, alarmEvent, resetAlarm, secondsElapsed: OBSERVED; member names, types and offsets in the image's reflection data
// Update, a_context, a_timestep: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 5 of hkbNode
// hkbEventProperty, hkbContext: from hkbEventQueue.h, labelled there
// BSTimerModifier::BSTimerModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkbModifier.h"
#include "hkbEventQueue.h"
#include <cstddef>

class BSTimerModifier : public hkbModifier
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSTimerModifier(const BSTimerModifier& a_rhs) noexcept;

    BSTimerModifier* Clone() const;

    void Update(const hkbContext& a_context, float a_timestep);  // virtual, slot 5; compared: 0xbbbd30

    float            alarmTimeSeconds;  // 50
    hkbEventProperty alarmEvent;        // 58
    bool             resetAlarm;        // 68
    float            secondsElapsed;    // 6C
};
static_assert(sizeof(BSTimerModifier) == 0x70, "BSTimerModifier size");
static_assert(offsetof(BSTimerModifier, alarmTimeSeconds) == 0x50, "BSTimerModifier::alarmTimeSeconds offset");
static_assert(offsetof(BSTimerModifier, alarmEvent) == 0x58, "BSTimerModifier::alarmEvent offset");
static_assert(offsetof(BSTimerModifier, resetAlarm) == 0x68, "BSTimerModifier::resetAlarm offset");
static_assert(offsetof(BSTimerModifier, secondsElapsed) == 0x6C, "BSTimerModifier::secondsElapsed offset");
