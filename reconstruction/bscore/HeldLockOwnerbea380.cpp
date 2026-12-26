// Source exposure: mixed (the pinned image listing; community headers (CommonLibSSE-NG) through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbea380 HeldLockOwnerbea380::ReleaseLock
// CI hash: 0xbea380 ?ReleaseLock@HeldLockOwnerbea380@@QEAAXXZ
// Adapted bodies: BSSpinLock::Unlock in the included header.
#include "HeldLockOwnerbea380.h"

// Gives the lock back when this object took it.
void HeldLockOwnerbea380::ReleaseLock()
{
    if (isLocked && lock) {
        lock->Unlock();
    }
}
