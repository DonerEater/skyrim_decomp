// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbf9b90 JobQueue_bf9b90::GetNextJob
// Adapted bodies: none
#include "JobQueue_bf9b90.h"

// Requeues the finished job on the first iteration and polls until the next job status is ready.
std::int32_t JobQueue_bf9b90::GetNextJob(std::int32_t a_jobType, std::int32_t a_pushFront, void* a_jobOut, std::int32_t a_waitMode)
{
    MonitorTimer_bf9b90 timer;
    bool first = true;
    std::int32_t result;
    do {
        QueueData_bf9b90 localBuf;
        QueueData_bf9b90* const data = AcquireData(&localBuf);
        std::int32_t queueIdx = -1;
        if (first) {
            --data->counts[a_jobType];
            queueIdx = GetQueueIndex(a_jobOut);
            QueueSlot_bf9b90& slot = data->slots[queueIdx];
            if (a_pushFront == 0) {
                slot.PushBack(a_jobOut);
            } else {
                slot.PushFront(a_jobOut);
            }
            first = false;
        }
        result = PopNext(queueIdx, data, a_waitMode, a_jobOut);
    } while (result == -1);
    return result;
}
