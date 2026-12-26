// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Obj8af150: GUESS(low) STANDIN; its real class is not known
// Obj8af150::Obj8af150, unk00, unk08, unk10, duration, startTimer, a_duration, g_currentAITime324430c: GUESS(low)
// AITimer, AITimer::aiTimer, AITimer::timer: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared again because the merged views (CombatAttackData_8b78b0.h, CombatAimController_80a250.h) have no function that sets it
// AITimer::AITimer, AITimer::Set, a_time: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern float g_currentAITime324430c;  // data at 0x324430c

struct AITimer
{
    // Starts at zero.
    AITimer() : aiTimer(0.0f), timer(0.0f) {}

    // Keeps the current time and the given length.
    void Set(float a_time)
    {
        aiTimer = g_currentAITime324430c;
        timer = a_time;
    }

    float aiTimer;  // 00
    float timer;    // 04
};
static_assert(sizeof(AITimer) == 0x08, "AITimer size");

class Obj8af150
{
public:
    explicit Obj8af150(float a_duration);  // compared: 0x8af150

    std::uint64_t unk00;       // 00
    void*         unk08;       // 08
    std::int32_t  unk10;       // 10
    float         duration;    // 14
    AITimer       startTimer;  // 18
};
static_assert(offsetof(Obj8af150, unk08) == 0x08, "Obj8af150::unk08 offset");
static_assert(offsetof(Obj8af150, duration) == 0x14, "Obj8af150::duration offset");
static_assert(offsetof(Obj8af150, startTimer) == 0x18, "Obj8af150::startTimer offset");
static_assert(sizeof(Obj8af150) == 0x20, "Obj8af150 size");
