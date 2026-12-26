// Source exposure: mixed (the image's run-time type information; the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code).
// Code origin: written from the pinned image listing; the path object and its test follow the merged CombatBehaviorPathing in skyrim/ai/combat/CombatBehaviorSavedData.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// CombatBehaviorThread, g_currentThread_tls_0x6a0, CombatBehaviorThread::Ascend, CombatBehaviorThread::SetFailed: from the merged header CombatBehaviorThread.h, labelled there
// CombatBehaviorController: CRASHLOGGER_PDB(59818@2026.10.24); from its generated header
// CombatController, CombatController::state, AITimer, AITimer::aiTimer, AITimer::timer: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only the members the compared code uses are declared
// CombatState, CombatState::unk00, CombatState::isFleeing, CombatState::isDetected, CombatState::unk06, CombatState::unk07, CombatState::unk08, CombatState::unk09: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of RE/C/CombatState.h up to the one the code reads
// CombatPathing8d8da0, CombatPathing8d8da0::Function8d8da0, CombatPathing8d8da0::IsRunning, CombatPathing8d8da0::unk14: GUESS(low) STANDIN; the names the merged CombatBehaviorSavedData.h gives them
// CombatBehaviorFindAllyAttackLocation_88ead0: EXE_RTTI STANDIN; the class CombatBehaviorFindAllyAttackLocation of the image, see the comment at the class
// CombatBehaviorFindAllyAttackLocation_88ead0::Update: GUESS(low); the name the merged CombatBehaviorTreeNodeObjectBase_879640.h gives it
// CombatBehaviorFindAllyAttackLocation_88ead0::pathing, CombatBehaviorFindAllyAttackLocation_88ead0::checkTimer, AITimer::AITimer, AITimer::IsExpired, a_aiTimer, a_timer, a_status, g_clock324430c, kStatusFailed, kCheckInterval, status, CombatController::unk00, CombatPathing8d8da0::unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../generated/crashlogger_pdb/types/CombatBehaviorController.h"
#include "CombatBehaviorThread.h"

extern float g_clock324430c;  // guess: the time the combat timers count from; data at 0x324430c

// An interval and the time it started.
struct AITimer
{
    // Starts an interval of a_timer at a_aiTimer.
    AITimer(float a_aiTimer, float a_timer) : aiTimer(a_aiTimer), timer(a_timer) {}

    // Whether more time than the interval has passed.
    bool IsExpired() const { return g_clock324430c - aiTimer > timer; }

    float aiTimer;  // 00
    float timer;    // 04
};
static_assert(sizeof(AITimer) == 0x08, "AITimer size");

class CombatState
{
public:
    float        unk00;       // 00
    bool         isFleeing;   // 04
    bool         isDetected;  // 05
    std::uint8_t unk06;       // 06
    std::uint8_t unk07;       // 07
    std::uint8_t unk08;       // 08
    std::uint8_t unk09;       // 09
};
static_assert(offsetof(CombatState, unk09) == 0x09, "CombatState::unk09 offset");

class CombatController
{
public:
    std::uint8_t unk00[0x8];  // 00
    CombatState* state;       // 08
};
static_assert(offsetof(CombatController, state) == 0x08, "CombatController::state offset");

// guess: the object a movement behavior keeps while the actor follows its path.
class CombatPathing8d8da0
{
public:
    void Function8d8da0();  // callee at 0x8d8da0, declared only
    // Whether the path is still being followed (a guess from the callers, which leave the behavior otherwise).
    static bool IsRunning(std::uint32_t a_status) { return a_status >= 1 && a_status <= 3; }

    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t unk14;        // 14
};
static_assert(offsetof(CombatPathing8d8da0, unk14) == 0x14, "CombatPathing8d8da0::unk14 offset");

// guess: the status of a path that could not be followed
constexpr std::uint32_t kStatusFailed = 5;

// The time between two checks of the combat state.
constexpr float kCheckInterval = 0.25f;

// The behavior that looks for a place to attack from beside an ally. Slot 04 of the image's node class
// CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindAllyAttackLocation> (0x8931e0) has the same body inline. The merged
// CombatBehaviorTreeNodeObjectBase_879640.h declares the class, but with a CombatController that has no state.
class CombatBehaviorFindAllyAttackLocation_88ead0
{
public:
    void Update();  // compared: 0x88ead0

    CombatPathing8d8da0* pathing;     // 00
    AITimer              checkTimer;  // 08
};
static_assert(offsetof(CombatBehaviorFindAllyAttackLocation_88ead0, checkTimer) == 0x08, "checkTimer offset");
