// Source exposure: mixed (the pinned image listing; through hkJobQueue_bf9f60.h, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// JobHandlerQueue, JobHandlers, JobHeader: STANDIN GUESS(low); views of the job queue, of one row of its table and of a job
// hkEnum: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); an enumerator kept in a smaller integer
// JobType, storage, E, S: GUESS(low)
// Functionbf9f90, Functionbf9fb0, HandlerFn, handlers, unk00, unk01, unk08, unk10, unk18, unk30, jobType, a_queue, a_data, a_job, a_out: GUESS(low)
// hkJobQueue, hkJobQueue__DynamicData, m_data: from bshavok/hkJobQueue_bf9f60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkJobQueue_bf9f60.h"

class JobHandlerQueue;

// The kinds of job; the enumerators are not known.
enum JobType : std::int32_t
{
};

// An enumerator that is kept in a smaller integer.
template <class E, class S>
class hkEnum
{
public:
    // Reads the stored value back as the enumerator.
    operator E() const { return static_cast<E>(storage); }

    S storage;  // 00
};

// The start of a job; the second byte says which row of the table handles it.
struct JobHeader
{
    std::uint8_t                  unk00;    // 00
    hkEnum<JobType, std::uint8_t> jobType;  // 01
};
static_assert(offsetof(JobHeader, jobType) == 0x01, "JobHeader::jobType offset");

using HandlerFn = std::int32_t (*)(JobHandlerQueue* a_queue, hkJobQueue__DynamicData* a_data, JobHeader* a_job, void* a_out);

// The functions for one kind of job.
struct JobHandlers
{
    void*     unk00;  // 00
    void*     unk08;  // 08
    HandlerFn unk10;  // 10
    HandlerFn unk18;  // 18
};
static_assert(sizeof(JobHandlers) == 0x20, "JobHandlers size");

// The job queue seen up to its table of handlers. How many rows there are is a guess, taken from the next member the
// queue's constructor sets.
class JobHandlerQueue : public hkJobQueue
{
public:
    static std::int32_t Functionbf9f90(JobHandlerQueue* a_queue, hkJobQueue__DynamicData* a_data, JobHeader* a_job, void* a_out);  // compared: 0xbf9f90
    static std::int32_t Functionbf9fb0(JobHandlerQueue* a_queue, hkJobQueue__DynamicData* a_data, JobHeader* a_job, void* a_out);  // compared: 0xbf9fb0

    std::uint8_t unk30[0x138];   // 030
    JobHandlers  handlers[21];   // 168
};
static_assert(offsetof(JobHandlerQueue, handlers) == 0x168, "JobHandlerQueue::handlers offset");
