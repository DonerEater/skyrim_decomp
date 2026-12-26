// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the class and the timed call follow hkpDefaultWorldMaintenanceMgr_b80b80 (reconstruction/bshavok/hkpDefaultWorldMaintenanceMgr_b80b80.cpp) in merged pull request 4108 (contrib/batch-55, commit 37670cbba4, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpDefaultWorldMaintenanceMgr: EXE_RTTI STANDIN; the function is in slot 0x4 of its virtual table. Its base hkpWorldMaintenanceMgr is folded into this view
// hkpDefaultWorldMaintenanceMgr::Functionb80a80, Functionb60870: GUESS(low); placeholder names; CrashLogger lists 0xb60870 as a member of the world without a real name
// hkpDefaultWorldMaintenanceMgr::sub_140AA2770: CRASHLOGGER_PDB(59818@2026.10.24)
// hkStepInfo, startTime, endTime, deltaTime, invDeltaTime: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk10, unk14, a_world, a_stepInfo: GUESS(low)
// g_timerList19f6380, g_timerName19f6390, g_timerName19f6398: GUESS(low); strings in the image, named by address
// hkpWorld, hkReferencedObject, hkTimerBeginList, hkTimerSplitList, hkTimerEndList: from bshavok/hkpWorld_b5a190.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpWorld_b5a190.h"

extern const char g_timerList19f6380[];
extern const char g_timerName19f6390[];
extern const char g_timerName19f6398[];

class hkStepInfo
{
public:
    float startTime;     // 00
    float endTime;       // 04
    float deltaTime;     // 08
    float invDeltaTime;  // 0C
};
static_assert(sizeof(hkStepInfo) == 0x10, "hkStepInfo size");

// callee at 0xb60870; a guess: splits the simulation islands of the world that fell apart
void Functionb60870(hkpWorld* a_world);

// Keeps a physics world in order between steps.
class hkpDefaultWorldMaintenanceMgr : public hkReferencedObject
{
public:
    void Functionb80a80(hkpWorld* a_world, hkStepInfo& a_stepInfo);  // compared: 0xb80a80
    // callee at 0xb80d60; a guess: moves the times of the world and of a_stepInfo back to unk10
    void sub_140AA2770(hkpWorld* a_world, hkStepInfo& a_stepInfo);

    float unk10;  // 10, a guess: the time the world is set back to
    float unk14;  // 14, a guess: the time at which it is set back
};
static_assert(offsetof(hkpDefaultWorldMaintenanceMgr, unk10) == 0x10, "hkpDefaultWorldMaintenanceMgr::unk10 offset");
static_assert(offsetof(hkpDefaultWorldMaintenanceMgr, unk14) == 0x14, "hkpDefaultWorldMaintenanceMgr::unk14 offset");
