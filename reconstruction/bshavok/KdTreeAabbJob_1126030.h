// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// KdTreeAabbJob_1126030, KdTreeAabbCommand_1126030, MonitorStream_1126030, TimerEvent_1126030, TlsGetValue, g_monitorStreamSlot_1126030, g_timerBegin_1126030, g_timerEnd_1126030, QueryTree_1126030, FinishJob_1126030, ProcessJob, AddTimerEvent, unk00, unk24, unk34, maxResults, outputBuffer, numResults, commands, numCommands, numTrees, trees, start, current, bufferEnd, capacity, name, time: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(std::uint32_t a_index);

extern std::uint32_t g_monitorStreamSlot_1126030;
extern const char    g_timerBegin_1126030[];
extern const char    g_timerEnd_1126030[];

struct KdTreeAabbCommand_1126030
{
    std::uint8_t  unk00[0x20];   // 00
    std::int32_t  maxResults;    // 20
    std::uint32_t unk24;         // 24
    void*         outputBuffer;  // 28
    std::int32_t  numResults;    // 30
    std::uint8_t  unk34[0x0C];   // 34
};

struct TimerEvent_1126030
{
    const char*   name;  // 00
    std::uint32_t time;  // 08
};

struct MonitorStream_1126030
{
    // Records a timestamped marker when capacity remains in the thread stream.
    static inline void AddTimerEvent(const char* a_name)
    {
        auto* stream = static_cast<MonitorStream_1126030*>(TlsGetValue(g_monitorStreamSlot_1126030));
        TimerEvent_1126030* event = stream->current;
        if (event < stream->capacity) {
            event->name = a_name;
            // Reads the low cycle counter for the thread timer event.
            event->time = static_cast<std::uint32_t>(__rdtsc());
            stream->current = event + 1;
        }
    }

    TimerEvent_1126030* start;      // 00
    TimerEvent_1126030* current;    // 08
    TimerEvent_1126030* bufferEnd;  // 10
    TimerEvent_1126030* capacity;   // 18
};

std::int32_t QueryTree_1126030(void* a_tree, KdTreeAabbCommand_1126030* a_cmd, void** a_outputCursor, std::int32_t a_maxResults);
std::int32_t FinishJob_1126030(void* a_jobQueue, void* a_job, void* a_jobAgain, std::int32_t a_flags);

struct KdTreeAabbJob_1126030
{
    static std::int32_t ProcessJob(void* a_jobQueue, KdTreeAabbJob_1126030* a_job);

    std::uint8_t               unk00[0x38];  // 00
    KdTreeAabbCommand_1126030* commands;     // 38
    std::int32_t               numCommands;  // 40
    std::int32_t               numTrees;     // 44
    void*                      trees[4];     // 48
};
