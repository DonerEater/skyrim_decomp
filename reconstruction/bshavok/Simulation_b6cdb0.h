// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TlsGetValue, gMonitorStreamSlot_b6cdb0, gTimerBegin_b6cdb0, gTimerEnd_b6cdb0, MonitorStream_b6cdb0, TimerEvent, name, time, start, current, bufferEnd, capacity, AddEvent, StepInfo_b6cdb0, quad, startTime, endTime, deltaTime, invDeltaTime, Solver_b6cdb0, unk00, stepInfo60, BroadPhase_b6cdb0, Slot00, Slot01, Slot02, Slot03, OnStep20, World_b6cdb0, broadPhase70, unk78, solverC8, unkD0, stepInfo2b0, Simulation_b6cdb0, world18, flag20, unk21, currentTime28, currentPsiTime2c, unk30, lastStepResult38, StepContinuous_b6cdb0, StepDeltaTime: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(std::uint32_t a_index);

extern std::uint32_t gMonitorStreamSlot_b6cdb0;
extern const char    gTimerBegin_b6cdb0[];
extern const char    gTimerEnd_b6cdb0[];

struct MonitorStream_b6cdb0
{
    struct TimerEvent
    {
        const char*   name;  // 00
        std::uint32_t time;  // 08
    };

    // Appends a timestamped marker event if the stream buffer has space.
    static inline void AddEvent(const char* a_name)
    {
        auto* stream = static_cast<MonitorStream_b6cdb0*>(TlsGetValue(gMonitorStreamSlot_b6cdb0));
        TimerEvent* ev = stream->current;
        if (ev < stream->capacity) {
            ev->name = a_name;
            ev->time = static_cast<std::uint32_t>(__rdtsc());  // read low cycle counter for monitor timestamp
            stream->current = ev + 1;
        }
    }

    TimerEvent* start;      // 00
    TimerEvent* current;    // 08
    TimerEvent* bufferEnd;  // 10
    TimerEvent* capacity;   // 18
};

struct StepInfo_b6cdb0
{
    union
    {
        __m128 quad;
        struct
        {
            float startTime;     // 00
            float endTime;       // 04
            float deltaTime;     // 08
            float invDeltaTime;  // 0C
        };
    };
};

struct Solver_b6cdb0
{
    std::uint8_t    unk00[0x60];  // 00
    StepInfo_b6cdb0 stepInfo60;   // 60
};

struct World_b6cdb0;

class BroadPhase_b6cdb0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void OnStep20(World_b6cdb0* a_world, const StepInfo_b6cdb0& a_stepInfo);
};

struct World_b6cdb0
{
    std::uint8_t       unk00[0x70];    // 000
    BroadPhase_b6cdb0* broadPhase70;   // 070
    std::uint8_t       unk78[0x50];    // 078
    Solver_b6cdb0*     solverC8;       // 0C8
    std::uint8_t       unkD0[0x1E0];   // 0D0
    StepInfo_b6cdb0    stepInfo2b0;    // 2B0
};
static_assert(offsetof(World_b6cdb0, broadPhase70) == 0x70, "broadPhase70 offset");
static_assert(offsetof(World_b6cdb0, solverC8) == 0xC8, "solverC8 offset");
static_assert(offsetof(World_b6cdb0, stepInfo2b0) == 0x2B0, "stepInfo2b0 offset");

class Simulation_b6cdb0
{
public:
    std::int32_t StepContinuous_b6cdb0(const StepInfo_b6cdb0& a_stepInfo);
    std::int32_t StepDeltaTime(float a_physicsDeltaTime);

    std::uint8_t  unk00[0x18];       // 00
    World_b6cdb0* world18;           // 18
    std::uint8_t  flag20;            // 20
    std::uint8_t  unk21[0x07];       // 21
    float         currentTime28;     // 28
    float         currentPsiTime2c;  // 2C
    std::uint8_t  unk30[0x08];       // 30
    std::int32_t  lastStepResult38;  // 38
};
