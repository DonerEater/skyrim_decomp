// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AabbTreeAabbJob_1126170, AabbTreeAabbCommand_1126170, MonitorStream_1126170, TimerEvent_1126170, TlsGetValue, g_monitorStreamSlot_1126170, g_timerBegin_1126170, g_timerEnd_1126170, QueryTreeA_1126170, QueryTreeB_1126170, QueryTreeC_1126170, FinishJob_1126170, ProcessJob, AddTimerEvent, unk00, unk24, unk34, maxResults, outputBuffer, numResults, treeA, treeB, treeC, commands, numCommands, start, current, bufferEnd, capacity, name, time: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(std::uint32_t a_index);

extern std::uint32_t g_monitorStreamSlot_1126170;
extern const char    g_timerBegin_1126170[];
extern const char    g_timerEnd_1126170[];

struct AabbTreeAabbCommand_1126170
{
    std::uint8_t  unk00[0x20];   // 00
    std::int32_t  maxResults;    // 20
    std::uint32_t unk24;         // 24
    void*         outputBuffer;  // 28
    std::int32_t  numResults;    // 30
    std::uint8_t  unk34[0x0C];   // 34
};

struct TimerEvent_1126170
{
    const char*   name;  // 00
    std::uint32_t time;  // 08
};

struct MonitorStream_1126170
{
    // Records a timestamped marker when capacity remains in the thread stream.
    static inline void AddTimerEvent(const char* a_name)
    {
        auto* stream = static_cast<MonitorStream_1126170*>(TlsGetValue(g_monitorStreamSlot_1126170));
        TimerEvent_1126170* event = stream->current;
        if (event < stream->capacity) {
            event->name = a_name;
            // Reads the low cycle counter for the thread timer event.
            event->time = static_cast<std::uint32_t>(__rdtsc());
            stream->current = event + 1;
        }
    }

    TimerEvent_1126170* start;      // 00
    TimerEvent_1126170* current;    // 08
    TimerEvent_1126170* bufferEnd;  // 10
    TimerEvent_1126170* capacity;   // 18
};

std::int32_t QueryTreeA_1126170(void* a_tree, AabbTreeAabbCommand_1126170* a_cmd, void** a_outputCursor, std::int32_t a_maxResults);
std::int32_t QueryTreeB_1126170(void* a_tree, AabbTreeAabbCommand_1126170* a_cmd, void** a_outputCursor, std::int32_t a_maxResults);
std::int32_t QueryTreeC_1126170(void* a_tree, AabbTreeAabbCommand_1126170* a_cmd, void** a_outputCursor, std::int32_t a_maxResults);
std::int32_t FinishJob_1126170(void* a_jobQueue, void* a_job, void* a_jobAgain, std::int32_t a_flags);

struct AabbTreeAabbJob_1126170
{
    static std::int32_t ProcessJob(void* a_jobQueue, AabbTreeAabbJob_1126170* a_job);

    std::uint8_t                 unk00[0x30];  // 00
    void*                        treeA;        // 30
    void*                        treeB;        // 38
    void*                        treeC;        // 40
    AabbTreeAabbCommand_1126170* commands;     // 48
    std::int32_t                 numCommands;  // 50
};
