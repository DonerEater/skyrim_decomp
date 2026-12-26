// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1433d70 Function1433d70
// Adapted bodies: none.
#include "FreeFunction_1433d70.h"

// Records step 3 under the flow lock, dispatches payload on success, and advances progress.
void Function1433d70(Flow_1433d70* a_flow, const Reply_1433d70& a_reply)
{
    LockGuard_1433d70 guard(&a_flow->lock);

    a_flow->source.GetShared_1305a30();
    a_flow->steps->SetRecord_14250e0(3, a_reply.result, a_reply.record);

    if (a_reply.result == 0) {
        a_flow->source.GetShared_1305a30()->OnData_1309140(a_reply.payload);
    }

    a_flow->progress += a_flow->progressStep;
}
