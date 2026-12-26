// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1430b80 Function1430b80
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none
#include "FreeFunction_1430b80.h"

namespace
{
    constexpr int kStep_1430b80 = 3;
}

// Records step 3 under the flow lock, dispatches payload on success, advances progress, and cleans up a_reply.
void Function1430b80(Flow_1430b80** a_flowPtr, Reply_1430b80 a_reply)
{
    Flow_1430b80* const flow = *a_flowPtr;
    LockGuard_1430b80   guard(&flow->lock);

    // Acquire and immediately release the listener reference before recording the step.
    flow->source.GetShared_1305a30();
    flow->steps->SetRecord_14250e0(kStep_1430b80, a_reply.result, a_reply.record);

    if (a_reply.result == 0) {
        flow->source.GetShared_1305a30()->OnData_1309140(a_reply.payload);
    }

    flow->progress += flow->progressStep;
}
