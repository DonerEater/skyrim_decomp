// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1127720 KdTreeBuildJob_1127720::ProcessJob
// Adapted bodies: none
#include "KdTreeBuildJob_1127720.h"

// Builds a CPU KD-tree for the job's collidable list and fetches the next queued job.
std::int32_t KdTreeBuildJob_1127720::ProcessJob(void* a_queue, KdTreeJob_1127720* a_job)
{
    MonitorTimer_1127720 timer;
    PtrArray_1127720 collidables;
    collidables.SetDataUserDealloc(a_job->collidables, a_job->numCollidables, a_job->numCollidables);
    CollidableMediator_1127720 mediator(&collidables, 0);
    mediator.BuildTree(a_job->field80, a_job->numCollidables, a_job->treeOut);
    return PopNextJob_1127720(a_queue, a_job, a_job, 0);
}
