// Source exposure: mixed (the pinned image listing; through hkJobQueue_bf9f60.h, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbf9f90 JobHandlerQueue::Functionbf9f90
// CI hash: 0xbf9f90 ?Functionbf9f90@JobHandlerQueue@@SAHPEAV1@PEAUhkJobQueue__DynamicData@@PEAUJobHeader@@PEAX@Z
// 0xbf9fb0 JobHandlerQueue::Functionbf9fb0
// CI hash: 0xbf9fb0 ?Functionbf9fb0@JobHandlerQueue@@SAHPEAV1@PEAUhkJobQueue__DynamicData@@PEAUJobHeader@@PEAX@Z
// Adapted bodies: none
#include "JobHandlerQueue_bf9f90.h"

// Passes the call on to the third function in the row for this kind of job.
std::int32_t JobHandlerQueue::Functionbf9f90(JobHandlerQueue* a_queue, hkJobQueue__DynamicData* a_data, JobHeader* a_job, void* a_out)
{
    return a_queue->handlers[a_job->jobType].unk10(a_queue, a_data, a_job, a_out);
}

// Passes the call on to the fourth function in the row for this kind of job.
std::int32_t JobHandlerQueue::Functionbf9fb0(JobHandlerQueue* a_queue, hkJobQueue__DynamicData* a_data, JobHeader* a_job, void* a_out)
{
    return a_queue->handlers[a_job->jobType].unk18(a_queue, a_data, a_job, a_out);
}
