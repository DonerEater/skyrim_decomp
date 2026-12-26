// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14347f0 Function14347f0
// Adapted bodies: none.
#include "FreeFunction_14347f0.h"

namespace
{
    // The step this reply finishes.
    constexpr int kStep_14347f0 = 2;
}

// Records the reply under its step, hands its data to the listener when the result is zero, and moves the progress on.
void Function14347f0(Flow_14347f0* a_flow, const Reply_14347f0& a_reply)
{
    LockGuard_14347f0 guard(&a_flow->lock);
    Function1433430(a_flow);
    a_flow->owner->RecordStep(kStep_14347f0, a_reply.result, &a_reply.record);
    if (a_reply.result == 0) {
        const std::shared_ptr<Listener_14347f0> listener = a_flow->source.Function1305a60();
        listener->Function13091c0(a_reply.data);
    }
    a_flow->progress += a_flow->progressStep;
}
