// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TlsGetValue, gMonitorTlsIndex_bf9b90, gTimerBegin_bf9b90, gTimerEnd_bf9b90, MonitorEvent_bf9b90, command, timestamp, unk0C, MonitorStream_bf9b90, unk00, current, unk10, end, MonitorTimer_bf9b90, QueueSlot_bf9b90, PushBack, PushFront, data, capacity, head, tail, elementsInUse, QueueData_bf9b90, counts, slots, JobQueue_bf9b90, AcquireData, GetQueueIndex, PopNext, GetNextJob: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(std::uint32_t a_tlsIndex);

extern std::uint32_t gMonitorTlsIndex_bf9b90;
extern const char    gTimerBegin_bf9b90[];
extern const char    gTimerEnd_bf9b90[];

struct MonitorEvent_bf9b90
{
    const char*   command;    // 00
    std::uint32_t timestamp;  // 08
    std::uint32_t unk0C;      // 0C
};

struct MonitorStream_bf9b90
{
    std::uint64_t        unk00;    // 00
    MonitorEvent_bf9b90* current;  // 08
    std::uint64_t        unk10;    // 10
    MonitorEvent_bf9b90* end;      // 18
};

struct MonitorTimer_bf9b90
{
    // Records a timer start event in the thread-local monitor stream.
    MonitorTimer_bf9b90()
    {
        auto* const stream = static_cast<MonitorStream_bf9b90*>(TlsGetValue(gMonitorTlsIndex_bf9b90));
        MonitorEvent_bf9b90* cur = stream->current;
        if (cur < stream->end) {
            cur->command = gTimerBegin_bf9b90;
            // Read hardware timestamp counter for the monitor stream sample.
            cur->timestamp = static_cast<std::uint32_t>(__rdtsc());
            stream->current = cur + 1;
        }
    }

    // Records a timer end event in the thread-local monitor stream.
    ~MonitorTimer_bf9b90()
    {
        auto* const stream = static_cast<MonitorStream_bf9b90*>(TlsGetValue(gMonitorTlsIndex_bf9b90));
        MonitorEvent_bf9b90* cur = stream->current;
        if (cur < stream->end) {
            cur->command = gTimerEnd_bf9b90;
            // Read hardware timestamp counter for the monitor stream sample.
            cur->timestamp = static_cast<std::uint32_t>(__rdtsc());
            stream->current = cur + 1;
        }
    }
};

struct QueueSlot_bf9b90
{
    void PushBack(void* a_job);
    void PushFront(void* a_job);

    void*        data;           // 00
    std::int32_t capacity;       // 08
    std::int32_t head;           // 0C
    std::int32_t tail;           // 10
    std::int32_t elementsInUse;  // 14
};

struct QueueData_bf9b90
{
    std::int16_t    counts[0x20];  // 00
    QueueSlot_bf9b90 slots[0x1A];  // 40
};

struct JobQueue_bf9b90
{
    QueueData_bf9b90* AcquireData(QueueData_bf9b90* a_localBuf);
    std::int32_t      GetQueueIndex(void* a_job);
    std::int32_t      PopNext(std::int32_t a_queueIdx, QueueData_bf9b90* a_data, std::int32_t a_waitMode, void* a_jobOut);
    std::int32_t      GetNextJob(std::int32_t a_jobType, std::int32_t a_pushFront, void* a_jobOut, std::int32_t a_waitMode);
};
