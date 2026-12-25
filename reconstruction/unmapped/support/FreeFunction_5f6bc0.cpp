// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5f6bc0 Function5f6bc0
// CI hash: 0x5f6bc0 ?Function5f6bc0@@YA_NPEAURequester5f6bc0@@IPEAUResponseArray5f78c0@@@Z
// Adapted bodies: none
#include "FreeFunction_5f6bc0.h"

// Answers the requests with that id under the queue's lock, then clears the pending count.
bool Function5f6bc0(Requester5f6bc0* a_requester, std::uint32_t a_id, ResponseArray5f78c0* a_responses)
{
    RequestQueue5f78c0& queue = a_requester->queue;
    bool                answered;
    {
        BSAutoLock<BSCriticalSection> guard(queue.lock);
        answered = AnswerRequests5fd240(a_id, &queue.first, a_responses, &queue.last);
    }
    queue.pending = 0;
    return answered;
}
