// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IntegrateJob_110b820, IntegrateContext_110b820, WorldState_110b820, IslandState_110b820, MotionSlot_110b820, MonitorStream_110b820, TimerListEvent_110b820, TimerEvent_110b820, TlsGetValue, g_monitorStreamSlot_110b820, g_timerListBegin_110b820, g_timerSection_110b820, g_timerListEnd_110b820, IntegrateAlt_110b820, IntegrateNormal_110b820, UpdateBroadPhase_110b820, FinishJob_110b820, ProcessJob, AddTimerListBegin, AddTimerEnd, world, unk00, broadPhase, unkD0, stepInfo, motionInfo, altParam, unk48, motions, unk78, entities, island, unk28, numEntities, startIndex, result, useAltStep, start, current, bufferEnd, capacity, listName, time, unk0C, sectionName, name, unk08: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(std::uint32_t a_index);

extern std::uint32_t g_monitorStreamSlot_110b820;
extern const char    g_timerListBegin_110b820[];
extern const char    g_timerSection_110b820[];
extern const char    g_timerListEnd_110b820[];

struct TimerListEvent_110b820
{
    const char*   listName;     // 00
    std::uint32_t time;         // 08
    std::uint32_t unk0C;        // 0C
    const char*   sectionName;  // 10
};

struct TimerEvent_110b820
{
    const char*   name;  // 00
    std::uint32_t time;  // 08
};

struct MonitorStream_110b820
{
    // Records a timer list start and first section marker when capacity remains.
    static inline void AddTimerListBegin(const char* a_listName, const char* a_sectionName)
    {
        auto* stream = static_cast<MonitorStream_110b820*>(TlsGetValue(g_monitorStreamSlot_110b820));
        if (stream->current < stream->capacity) {
            auto* event = reinterpret_cast<TimerListEvent_110b820*>(stream->current);
            event->listName = a_listName;
            event->sectionName = a_sectionName;
            // Reads the low cycle counter for the thread timer event.
            event->time = static_cast<std::uint32_t>(__rdtsc());
            stream->current = reinterpret_cast<char*>(event + 1);
        }
    }

    // Records a timer list end marker when capacity remains.
    static inline void AddTimerEnd(const char* a_name)
    {
        auto* stream = static_cast<MonitorStream_110b820*>(TlsGetValue(g_monitorStreamSlot_110b820));
        if (stream->current < stream->capacity) {
            auto* event = reinterpret_cast<TimerEvent_110b820*>(stream->current);
            event->name = a_name;
            // Reads the low cycle counter for the thread timer event.
            event->time = static_cast<std::uint32_t>(__rdtsc());
            stream->current = reinterpret_cast<char*>(event + 1);
        }
    }

    char* start;      // 00
    char* current;    // 08
    char* bufferEnd;  // 10
    char* capacity;   // 18
};

struct MotionSlot_110b820
{
    std::uint64_t unk00;       // 00
    std::uint8_t  unk08[0x78]; // 08
};

struct IslandState_110b820
{
    std::uint8_t        unk00[0x40];  // 00
    MotionSlot_110b820* motions;      // 40
    std::uint8_t        unk48[0x30];  // 48
    void**              entities;     // 78
};

struct WorldState_110b820
{
    std::uint8_t unk00[0xC8];       // 00
    void*        broadPhase;        // C8
    std::uint8_t unkD0[0x1E0];      // D0
    std::uint8_t stepInfo[0x10];    // 2B0
    std::uint8_t motionInfo[0x20];  // 2C0
    std::uint8_t altParam[0x10];    // 2E0
};

struct IntegrateJob_110b820
{
    std::uint8_t         unk00[0x20];  // 00
    IslandState_110b820* island;       // 20
    std::uint8_t         unk28[0x30];  // 28
    std::uint16_t        numEntities;  // 58
    std::uint16_t        startIndex;   // 5A
    std::int32_t         result;       // 5C
    std::uint8_t         useAltStep;   // 60
};

std::int32_t IntegrateAlt_110b820(void* a_motionInfo, void* a_stepInfo, void* a_altParam, void** a_entities, std::int32_t a_count, std::int32_t a_stride);
std::int32_t IntegrateNormal_110b820(void* a_motionInfo, void* a_stepInfo, MotionSlot_110b820* a_motions, void** a_entities, std::int32_t a_count, std::int32_t a_stride);
void         UpdateBroadPhase_110b820(void* a_broadPhase, void** a_entities, std::int32_t a_count);
std::int32_t FinishJob_110b820(void* a_jobQueue, void* a_job, void* a_jobAgain, std::int32_t a_flags);

struct IntegrateContext_110b820
{
    std::int32_t ProcessJob(void* a_jobQueue, IntegrateJob_110b820* a_job);

    WorldState_110b820* world;  // 00
};
