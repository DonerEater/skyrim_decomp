// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0xce61d0 Functionce61d0
#include "FreeFunction_ce61d0.h"

// Locks a_self, iterates all queued items in a_batch passing each to Process, and releases the lock.
void Functionce61d0(Store_ce61d0* a_self, Batch_ce61d0* a_batch)
{
    if (a_batch->count38 == 0) {
        return;
    }

    // Atomic increment of active store batch lock counter.
    _InterlockedIncrement(&g_lockCount_ce61d0);
    LockGuard_ce61d0 guard(&a_self->lock08);

    Iterator_ce61d0       it = a_batch->Begin();
    const Iterator_ce61d0 end = a_batch->End();
    void* const           ctx = a_batch->ctx48;
    const bool            flag = a_batch->flag50;

    a_self->ownerThread270 = GetCurrentThreadId();
    while (it.cur != end.cur) {
        a_self->Process(ctx, flag, *it.cur);
        it.Advance();
    }
    a_self->ownerThread270 = 0;

    // Atomic decrement of active store batch lock counter.
    _InterlockedDecrement(&g_lockCount_ce61d0);
    guard.Unlock();
}
