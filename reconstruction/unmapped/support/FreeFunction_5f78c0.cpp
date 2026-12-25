// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5f78c0 Function5f78c0
// CI hash: 0x5f78c0 ?Function5f78c0@@YA_NPEAURequestQueue5f78c0@@IPEAUResponseArray5f78c0@@@Z
// Adapted bodies: none
#include "FreeFunction_5f78c0.h"

// Answers the requests with that id under the queue's lock, then clears the pending count.
bool Function5f78c0(RequestQueue5f78c0* a_queue, std::uint32_t a_id, ResponseArray5f78c0* a_responses)
{
    bool answered;
    {
        BSAutoLock<BSCriticalSection> guard(a_queue->lock);
        answered = AnswerRequests5fd240(a_id, &a_queue->first, a_responses, &a_queue->last);
    }
    a_queue->pending = 0;
    return answered;
}
