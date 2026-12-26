// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: SpinBackoff_ce3560, LockForRead and LockForWrite follow the merged units bscore/BSReadWriteLock_ce32d0 and bscore/BSReadWriteLock_ce3360.
// 0xce3560 Functionce3560
#include "FreeFunction_ce3560.h"

// Binds the guard to the lock, nesting a write hold the caller already has and taking a read hold otherwise.
LockGuard_ce3560* Functionce3560(LockGuard_ce3560* a_guard, ReadWriteLock_ce3560* a_lock)
{
    a_guard->lock = a_lock;
    if (a_lock->IsHeldByCaller()) {
        a_guard->lock->LockForWrite();
    } else {
        a_guard->lock->LockForRead();
    }
    return a_guard;
}
