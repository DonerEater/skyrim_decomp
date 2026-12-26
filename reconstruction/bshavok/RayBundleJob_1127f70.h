// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TlsGetValue, g_monitorStreamSlot_1127f70, g_timerBegin_1127f70, g_timerEnd_1127f70, TimerEvent_1127f70, name, time, MonitorStream_1127f70, AddTimerEvent, start, current, bufferEnd, capacity, RayBundleJob_1127f70, unk00, tree, unk38, unk3C, unk40, unk48, unk50, unk54, unk58, unk5C, unk60, unk68, outCountA, unk74, unk78, outCountB, ProcessRayBundleTree_1127f70, ProcessRayBundleFlat_1127f70, FinishJob_1127f70, RunRayBundleJob_1127f70: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(std::uint32_t a_index);

extern std::uint32_t g_monitorStreamSlot_1127f70;
extern const char    g_timerBegin_1127f70[];
extern const char    g_timerEnd_1127f70[];

struct TimerEvent_1127f70
{
    const char*   name;  // 00
    std::uint32_t time;  // 08
};

struct MonitorStream_1127f70
{
    // Records a thread timer event when buffer capacity remains.
    static inline void AddTimerEvent(const char* a_name)
    {
        auto* stream = static_cast<MonitorStream_1127f70*>(TlsGetValue(g_monitorStreamSlot_1127f70));
        if (stream->current < stream->capacity) {
            auto* event = reinterpret_cast<TimerEvent_1127f70*>(stream->current);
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

struct RayBundleJob_1127f70
{
    std::uint8_t  unk00[0x30];  // 00
    void*         tree;         // 30
    std::int32_t  unk38;        // 38
    std::int32_t  unk3C;        // 3C
    void*         unk40;        // 40
    void*         unk48;        // 48
    std::int32_t  unk50;        // 50
    float         unk54;        // 54
    float         unk58;        // 58
    std::uint32_t unk5C;        // 5C
    void*         unk60;        // 60
    void*         unk68;        // 68
    std::int32_t  outCountA;    // 70
    std::uint32_t unk74;        // 74
    void*         unk78;        // 78
    std::int32_t  outCountB;    // 80
};

void ProcessRayBundleTree_1127f70(
    void*         a_tree,
    std::int32_t  a_unk3C,
    void*         a_unk40,
    void*         a_unk48,
    std::int32_t  a_unk50,
    float         a_unk54,
    float         a_unk58,
    void*         a_unk60,
    void*         a_unk68,
    std::int32_t* a_outCountA,
    void*         a_unk78,
    std::int32_t* a_outCountB);

void ProcessRayBundleFlat_1127f70(
    std::int32_t  a_unk38,
    void*         a_unk40,
    void*         a_unk48,
    std::int32_t  a_unk50,
    float         a_unk54,
    float         a_unk58,
    void*         a_unk60,
    void*         a_unk68,
    std::int32_t* a_outCountA,
    void*         a_unk78,
    std::int32_t* a_outCountB);

std::int32_t FinishJob_1127f70(void* a_jobQueue, void* a_job, void* a_jobAgain, std::int32_t a_flags);
std::int32_t RunRayBundleJob_1127f70(void* a_jobQueue, RayBundleJob_1127f70* a_job);
