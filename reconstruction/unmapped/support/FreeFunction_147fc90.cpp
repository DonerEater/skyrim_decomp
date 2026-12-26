// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x147fc90 Function147fc90
// CI hash: 0x147fc90 ?Function147fc90@@YAPEAUJobHandle147fc90@@PEAVJobQueue147fc90@@PEAURequest147fc90@@PEAUCallback147fc90@@@Z
// Adapted bodies: none.
#include "FreeFunction_147fc90.h"
#include <new>
#include <utility>

// Makes a job, gives it to the queue and returns a handle to it.
JobHandle147fc90* Function147fc90(JobQueue147fc90* a_queue, Request147fc90* a_request, Callback147fc90* a_callback)
{
    JobHandle147fc90* const handle = new (g_allocator3356368.acquire(sizeof(JobHandle147fc90))) JobHandle147fc90;
    Job147fc90Pointer job(new (g_allocator3356368.acquire(sizeof(Job147fc90))) Job147fc90(a_request, a_callback), DeleteJob147e300);
    handle->job = job.job;
    a_queue->Post(std::move(job));
    return handle;
}
