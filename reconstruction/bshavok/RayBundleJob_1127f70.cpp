// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1127f70 RunRayBundleJob_1127f70
// Adapted bodies: none
#include "RayBundleJob_1127f70.h"

// Dispatches a ray bundle job to either the tree or flat processor and marks the job complete.
std::int32_t RunRayBundleJob_1127f70(void* a_jobQueue, RayBundleJob_1127f70* a_job)
{
    MonitorStream_1127f70::AddTimerEvent(g_timerBegin_1127f70);

    a_job->outCountA = 0;
    a_job->outCountB = 0;
    if (a_job->tree != nullptr) {
        ProcessRayBundleTree_1127f70(
            a_job->tree,
            a_job->unk3C,
            a_job->unk40,
            a_job->unk48,
            a_job->unk50,
            a_job->unk54,
            a_job->unk58,
            a_job->unk60,
            a_job->unk68,
            &a_job->outCountA,
            a_job->unk78,
            &a_job->outCountB);
    } else {
        ProcessRayBundleFlat_1127f70(
            a_job->unk38,
            a_job->unk40,
            a_job->unk48,
            a_job->unk50,
            a_job->unk54,
            a_job->unk58,
            a_job->unk60,
            a_job->unk68,
            &a_job->outCountA,
            a_job->unk78,
            &a_job->outCountB);
    }

    MonitorStream_1127f70::AddTimerEvent(g_timerEnd_1127f70);
    return FinishJob_1127f70(a_jobQueue, a_job, a_job, 0);
}
