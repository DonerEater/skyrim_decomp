// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original; declarations and layouts written from the pinned image listing, names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// BSJobs, BSJobs::JobThread, BSJobs::JobThread::FindStealableJob, BSJobs::JobThread::ThreadProc: CRASHLOGGER_PDB(59818@2026.10.24)
// JobRecord, JobSlot, priorityLimit, jobType, priority, record, slots, kSlotCount, unk00, unk08, unk14, unk18, unk1C, unk68, unk000, unkA60, a_record: GUESS(low)
// JobEvent, handle, waitEvent, stopping, ProcessJobs, a_stage: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

namespace BSJobs
{
    // The number of job slots a thread scans.
    constexpr std::size_t kSlotCount = 0x100;

    // A queued job record, as far as scheduling reads it.
    struct JobRecord
    {
        std::uint8_t unk00[0x60];    // 00
        void* jobType;               // 60
        std::uint8_t unk68[0x38];    // 68
        std::int32_t priorityLimit;  // A0
    };
    static_assert(offsetof(JobRecord, priorityLimit) == 0xA0, "JobRecord::priorityLimit offset");

    // One job slot.
    struct JobSlot
    {
        JobRecord* record;        // 00
        void* unk08;              // 08
        std::int32_t priority;    // 10
        std::int32_t unk14;       // 14
        std::int32_t unk18;       // 18
        std::int32_t unk1C;       // 1C
    };
    static_assert(sizeof(JobSlot) == 0x20, "JobSlot size");

    // The event a job thread waits on.
    struct JobEvent
    {
        void* handle;  // 00
    };

    class JobThread
    {
    public:
        JobSlot* FindStealableJob(const JobRecord* a_record);  // compared: 0xebde40

        std::uint32_t ThreadProc();              // compared: 0xebab10
        void ProcessJobs(std::int32_t a_stage);  // callee at 0xebc4b0, declared only

        std::uint8_t unk000[0xA50];  // 000
        JobEvent* waitEvent;          // A50
        JobSlot* slots;               // A58
        std::uint8_t unkA60[0x14];    // A60
        volatile bool stopping;       // A74; volatile: ThreadProc tests it twice in each round without storing to it
    };
    static_assert(offsetof(JobThread, waitEvent) == 0xA50, "JobThread::waitEvent offset");
    static_assert(offsetof(JobThread, slots) == 0xA58, "JobThread::slots offset");
    static_assert(offsetof(JobThread, stopping) == 0xA74, "JobThread::stopping offset");
}
