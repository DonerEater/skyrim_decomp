// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x110b820 IntegrateContext_110b820::ProcessJob
// Adapted bodies: none
#include "IntegrateJob_110b820.h"

// Integrates a batch of island entities, updates broadphase entries, and completes the job.
std::int32_t IntegrateContext_110b820::ProcessJob(void* a_jobQueue, IntegrateJob_110b820* a_job)
{
    MonitorStream_110b820::AddTimerListBegin(g_timerListBegin_110b820, g_timerSection_110b820);

    const std::int32_t startIndex = a_job->startIndex;
    IslandState_110b820* const island = a_job->island;
    const std::int32_t numEntities = a_job->numEntities;
    MotionSlot_110b820* const motions = island->motions + (startIndex + 1);
    void** const entities = island->entities + startIndex;

    if (a_job->useAltStep != 0) {
        a_job->result = IntegrateAlt_110b820(
            world->motionInfo, world->stepInfo, world->altParam, entities, numEntities, 0x150);
    } else {
        a_job->result = IntegrateNormal_110b820(
            world->motionInfo, world->stepInfo, motions, entities, numEntities, 0x150);
    }

    UpdateBroadPhase_110b820(world->broadPhase, entities, numEntities);

    MonitorStream_110b820::AddTimerEnd(g_timerListEnd_110b820);
    return FinishJob_110b820(a_jobQueue, a_job, a_job, 0);
}
