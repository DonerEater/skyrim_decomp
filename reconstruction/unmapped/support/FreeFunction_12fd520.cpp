// Source exposure: mixed (this project's unit for 0x1347af0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none
// 0x12fd520 WaitForJob12fd520
// 0x12fd640 WaitForJob12fd640
#include "FreeFunction_12fd520.h"

// Starts the job if nobody has, and sleeps between two looks until it is ready.
void WaitForJob12fd520(Owner12fd520* a_owner)
{
    Job12fd520& job = a_owner->secondJob;
    for (;;) {
        if (!job.IsReady()) {
            if (!job.isStarted.load()) {
                job.VFunc10();
                job.isStarted.store(true);
            }
            job.VFunc18();
        }
        if (job.IsReady()) {
            break;
        }
        SleepFor_1347af0(Duration_1347af0<std::int64_t, 1000LL>(a_owner->waitTime));
    }
}

// The same for the other job.
void WaitForJob12fd640(Owner12fd520* a_owner)
{
    Job12fd520& job = a_owner->firstJob;
    for (;;) {
        if (!job.IsReady()) {
            if (!job.isStarted.load()) {
                job.VFunc10();
                job.isStarted.store(true);
            }
            job.VFunc18();
        }
        if (job.IsReady()) {
            break;
        }
        SleepFor_1347af0(Duration_1347af0<std::int64_t, 1000LL>(a_owner->waitTime));
    }
}
