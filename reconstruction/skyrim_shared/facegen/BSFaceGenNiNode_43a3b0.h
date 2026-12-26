// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSFaceGenNiNode_43a3b0, BSFaceGenNiNode_43a3b0::QueueMorphJobs_43a3b0, MorphJob_43a3b0, MorphJob_43a3b0::IncRefCount, MorphJob_43a3b0::DecRefCount, MorphJob_43a3b0::DeleteThis, remaining, refCount, unk0C: GUESS(low) STANDIN; CrashLogger calls 0x43a3b0 impl_Job_Face_morphing
// MorphJobPtr_43a3b0, MorphJobPtr_43a3b0::get, ptr, MorphJobArray_43a3b0, MorphJobArray_43a3b0::Clear, element, count, i, data, capacity, size, JobFunction_43a3b0: GUESS(low) STANDIN
// JobList_43a3b0, JobList_43a3b0::QueueJob_ebb070: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// g_pendingMorphJobs_31e76b8, RunMorphJob_43a900, a_list, a_function, a_job, a_flags, a_other: GUESS(low)
// CrashLogger calls 0x43a900 UpdateMorphingJob.
#pragma once

#include <cstdint>

#include <intrin.h>

// A counted job; the last release deletes it.
struct MorphJob_43a3b0
{
    virtual ~MorphJob_43a3b0();  // 00
    virtual void DeleteThis();   // 01

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // the count is shared across threads
        const long remaining = _InterlockedDecrement(&refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

// Holds one reference to a job.
struct MorphJobPtr_43a3b0
{
    explicit MorphJobPtr_43a3b0(MorphJob_43a3b0* a_job)
    {
        if (a_job) {
            a_job->IncRefCount();
        }
        ptr = a_job;
    }

    MorphJobPtr_43a3b0(const MorphJobPtr_43a3b0& a_other) : MorphJobPtr_43a3b0(a_other.ptr) {}

    ~MorphJobPtr_43a3b0()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    explicit operator bool() const { return ptr != nullptr; }
    MorphJob_43a3b0* get() const { return ptr; }

    MorphJob_43a3b0* ptr;  // 00
};

// An engine array of job references.
struct MorphJobArray_43a3b0
{
    // Releases every element and empties the array.
    void Clear()
    {
        if (data) {
            MorphJobPtr_43a3b0* element = data;
            const std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i, ++element) {
                element->~MorphJobPtr_43a3b0();
            }
            size = 0;
        }
    }

    MorphJobPtr_43a3b0* data;      // 00
    std::uint32_t       capacity;  // 08
    std::uint32_t       unk0C;     // 0C
    std::uint32_t       size;      // 10
};

using JobFunction_43a3b0 = void (*)(MorphJob_43a3b0* a_job);

struct JobList_43a3b0
{
    void QueueJob_ebb070(JobFunction_43a3b0 a_function, MorphJob_43a3b0* a_job, std::uint32_t a_flags);
};

void RunMorphJob_43a900(MorphJob_43a3b0* a_job);

extern MorphJobArray_43a3b0 g_pendingMorphJobs_31e76b8;

struct BSFaceGenNiNode_43a3b0
{
    static void QueueMorphJobs_43a3b0(JobList_43a3b0* a_list);
};
