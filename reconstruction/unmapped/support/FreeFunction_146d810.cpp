// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names through included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; job bases and allocator hook follow included merged headers.
// SPDX-License-Identifier: CC0-1.0
// 0x146d810 JobSubmitter_146d810::SubmitOperation
// Adapted bodies: none.
#include "FreeFunction_146d810.h"

// Allocates a 0x498-byte operation job, wraps its AsyncOperation subobject in a proxy, and enqueues it on the host.
AsyncOperationProxy_146d810 JobSubmitter_146d810::SubmitOperation(
    const BufferSpan_146d810& a_span,
    bool a_flag,
    void* a_queue,
    void* a_callback)
{
    bnet::UniquePtr<OperationJob_146d810> op(
        MakeOperationJob_146d810<OperationJob_146d810>(target, a_span, a_flag, a_queue, a_callback),
        &ReleaseOperation_146d810);
    AsyncOperationProxy_146d810 proxy(static_cast<bnet::impl::AsyncOperation*>(op.Get()));
    static_cast<Host_146d810&>(*this).EnqueueOperation(std::move(op));
    return proxy;
}
