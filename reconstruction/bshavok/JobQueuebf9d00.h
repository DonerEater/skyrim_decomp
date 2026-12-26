// Source exposure: mixed (the pinned image listing; through hkSemaphore_c03c30.h, CrashLogger PDB names and symbol names of a sibling build; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// JobQueuebf9d00, JobQueuebf9d00::WakeWaitingThread, JobQueuebf9d00::numQueues, JobQueuebf9d00::firstCustomQueue, JobQueuebf9d00::endCustomQueue, JobQueuebf9d00::semaphores, JobQueuebf9d00::numThreadKinds: GUESS(low) STANDIN; guess: the owner is hkJobQueue, of which bshavok/hkJobQueue_bf9f60.h has another part
// QueueStatebf9d00, QueueStatebf9d00::numWaiting, QueueStatebf9d00::queues, JobRingbf9d00, JobRingbf9d00::entries, JobRingbf9d00::capacity, JobRingbf9d00::head, JobRingbf9d00::tail, JobRingbf9d00::numUsed: GUESS(low) STANDIN
// ReleaseSemaphoreCountc03c60, a_state, a_index, a_semaphore, a_count, kMaxThreadKindsbf9d00: GUESS(low) STANDIN
// unk00, unk54, unk70, unk98: GUESS(low); not used here
// hkSemaphore: declared in bshavok/hkSemaphore_c03c30.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkSemaphore_c03c30.h"

std::int32_t ReleaseSemaphoreCountc03c60(hkSemaphore* a_semaphore, std::int32_t a_count);  // callee at 0xc03c60, goes on to hkSemaphore::release

// guess: the room for semaphores ends where the next field starts.
constexpr std::int32_t kMaxThreadKindsbf9d00 = 5;

// One queue of jobs.
struct JobRingbf9d00
{
    void*        entries;   // 00
    std::int32_t capacity;  // 08
    std::int32_t head;      // 0C
    std::int32_t tail;      // 10
    std::int32_t numUsed;   // 14
};
static_assert(sizeof(JobRingbf9d00) == 0x18, "JobRingbf9d00 size");

// The part that changes while jobs are run: how many threads wait, and the queues.
struct QueueStatebf9d00
{
    std::uint16_t unk00[27];                             // 00
    std::uint16_t numWaiting[kMaxThreadKindsbf9d00];     // 36
    JobRingbf9d00 queues[1];                             // 40, more follow
};
static_assert(offsetof(QueueStatebf9d00, numWaiting) == 0x36, "numWaiting offset");
static_assert(offsetof(QueueStatebf9d00, queues) == 0x40, "queues offset");

class JobQueuebf9d00
{
public:
    void WakeWaitingThread(QueueStatebf9d00* a_state);

    std::uint32_t unk00[20];                                // 00
    std::int32_t  numQueues;                                // 50
    std::uint32_t unk54[5];                                 // 54
    std::int32_t  firstCustomQueue;                         // 68
    std::int32_t  endCustomQueue;                           // 6C
    std::uint32_t unk70[12];                                // 70
    hkSemaphore*  semaphores[kMaxThreadKindsbf9d00];        // A0
    std::int32_t  numThreadKinds;                           // C8
};
static_assert(offsetof(JobQueuebf9d00, numQueues) == 0x50, "numQueues offset");
static_assert(offsetof(JobQueuebf9d00, firstCustomQueue) == 0x68, "firstCustomQueue offset");
static_assert(offsetof(JobQueuebf9d00, semaphores) == 0xA0, "semaphores offset");
static_assert(offsetof(JobQueuebf9d00, numThreadKinds) == 0xC8, "numThreadKinds offset");
