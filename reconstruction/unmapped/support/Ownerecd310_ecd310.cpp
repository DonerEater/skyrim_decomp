// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xecd310 Ownerecd310::Finish
// CI hash: 0xecd310 ?Finish@Ownerecd310@@QEAAXPEAVJob_ecd310@@I@Z
// Adapted bodies: none
// previous: GUESS(low)
#include "Ownerecd310_ecd310.h"

#include <intrin.h>

// Runs a job when no other thread has it and puts it at the end of the list; a job without a result is dropped.
void Ownerecd310::Finish(Job_ecd310* a_job, std::uint32_t a_result)
{
    // Interlocked: only one thread may take the job.
    const long previous = _InterlockedCompareExchange(&a_job->state, Job_ecd310::kBusy, Job_ecd310::kIdle);
    if (previous == Job_ecd310::kIdle) {
        if (a_job->Run()) {
            *lastJob = a_job;
            lastJob = &a_job->next;
            ++jobCount;
            // Fence: the list is complete before the job becomes free.
            _mm_mfence();
            a_job->state = Job_ecd310::kIdle;
        } else {
            // Fence: everything the job wrote is visible before it becomes free.
            _mm_mfence();
            a_job->state = Job_ecd310::kIdle;
            a_job->Drop();
        }
    } else if (previous == Job_ecd310::kDropped) {
        a_job->Drop();
        // Fence: other threads see that the job is gone.
        _mm_mfence();
    }
    result = a_result;
}
