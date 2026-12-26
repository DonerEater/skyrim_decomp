// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x43a3b0 BSFaceGenNiNode_43a3b0::QueueMorphJobs_43a3b0
// Adapted bodies: none.
#include "BSFaceGenNiNode_43a3b0.h"

// Hand every pending morph job to the job list, each with a reference of its own, then empty
// the pending list.
void BSFaceGenNiNode_43a3b0::QueueMorphJobs_43a3b0(JobList_43a3b0* a_list)
{
    if (g_pendingMorphJobs_31e76b8.size != 0) {
        if (a_list) {
            for (std::uint32_t i = 0; i < g_pendingMorphJobs_31e76b8.size; ++i) {
                MorphJobPtr_43a3b0 job(g_pendingMorphJobs_31e76b8.data[i]);
                if (job) {
                    job.get()->IncRefCount();
                    a_list->QueueJob_ebb070(RunMorphJob_43a900, job.get(), 0);
                }
            }
        }
        g_pendingMorphJobs_31e76b8.Clear();
    }
}
