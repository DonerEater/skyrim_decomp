// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13a5df0 Function13a5df0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none
#include "FreeFunction_13a5df0.h"

namespace
{
    constexpr int kStep_13a5df0 = 3;
}

// Records step 3 under the flow lock, dispatches payload on success, advances progress, and cleans up a_reply.
void Function13a5df0(Flow_13a5df0** a_flowPtr, Reply_13a5df0 a_reply)
{
    Flow_13a5df0* const flow = *a_flowPtr;
    LockGuard_13a5df0   guard(&flow->lock);

    // Acquire and immediately release the listener reference before recording the step.
    flow->source.GetShared_1305a30();
    flow->steps->SetRecord_14250e0(kStep_13a5df0, a_reply.result, a_reply.record);

    if (a_reply.result == 0) {
        flow->source.GetShared_1305a30()->OnData_1309140(a_reply.payload);
    }

    flow->progress += flow->progressStep;
}
