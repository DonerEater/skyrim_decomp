// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1126030 KdTreeAabbJob_1126030::ProcessJob
// Adapted bodies: none
#include "KdTreeAabbJob_1126030.h"

// Runs each AABB query command against every non-null tree in the job, then completes the job.
std::int32_t KdTreeAabbJob_1126030::ProcessJob(void* a_jobQueue, KdTreeAabbJob_1126030* a_job)
{
    MonitorStream_1126030::AddTimerEvent(g_timerBegin_1126030);

    KdTreeAabbCommand_1126030* cmd = a_job->commands;
    const std::int32_t numCommands = a_job->numCommands;
    for (std::int32_t i = 0; i < numCommands; ++i, ++cmd) {
        void* outputCursor = cmd->outputBuffer;
        std::int32_t remaining = cmd->maxResults;
        cmd->numResults = 0;

        for (std::int32_t t = 0; t < a_job->numTrees; ++t) {
            if (a_job->trees[t] != nullptr) {
                const std::int32_t hits = QueryTree_1126030(a_job->trees[t], cmd, &outputCursor, remaining);
                cmd->numResults += hits;
                remaining -= hits;
            }
        }
    }

    MonitorStream_1126030::AddTimerEvent(g_timerEnd_1126030);
    return FinishJob_1126030(a_jobQueue, a_job, a_job, 0);
}
