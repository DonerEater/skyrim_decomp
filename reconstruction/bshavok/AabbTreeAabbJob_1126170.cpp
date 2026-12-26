// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1126170 AabbTreeAabbJob_1126170::ProcessJob
// Adapted bodies: none
#include "AabbTreeAabbJob_1126170.h"

// Runs each AABB query command against up to three trees in the job, then completes the job.
std::int32_t AabbTreeAabbJob_1126170::ProcessJob(void* a_jobQueue, AabbTreeAabbJob_1126170* a_job)
{
    MonitorStream_1126170::AddTimerEvent(g_timerBegin_1126170);

    AabbTreeAabbCommand_1126170* cmd = a_job->commands;
    const std::int32_t numCommands = a_job->numCommands;
    for (std::int32_t i = 0; i < numCommands; ++i, ++cmd) {
        void* outputCursor = cmd->outputBuffer;
        std::int32_t remaining = cmd->maxResults;
        cmd->numResults = 0;

        if (a_job->treeA != nullptr) {
            const std::int32_t hits = QueryTreeA_1126170(a_job->treeA, cmd, &outputCursor, remaining);
            cmd->numResults += hits;
            remaining -= hits;
        }
        if (a_job->treeB != nullptr) {
            const std::int32_t hits = QueryTreeB_1126170(a_job->treeB, cmd, &outputCursor, remaining);
            cmd->numResults += hits;
            remaining -= hits;
        }
        if (a_job->treeC != nullptr) {
            const std::int32_t hits = QueryTreeC_1126170(a_job->treeC, cmd, &outputCursor, remaining);
            cmd->numResults += hits;
        }
    }

    MonitorStream_1126170::AddTimerEvent(g_timerEnd_1126170);
    return FinishJob_1126170(a_jobQueue, a_job, a_job, 0);
}
