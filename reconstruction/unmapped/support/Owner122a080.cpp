// Source exposure: mixed (the pinned image listing; community headers through BSReadWriteLock.h).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x122a080 Owner122a080::Function122a080
// Adapted bodies: none.
#include "Owner122a080.h"

// Updates the active path and shared state under the write lock, initializing the path sub-object if absent.
void Owner122a080::Function122a080(const RefPtr122a080<PathObj122a080>& a_path, const RefPtr122a080<SharedObj122a080>& a_shared)
{
    BSWriteLockGuard guard(lock);
    if (a_shared.ptr != sharedObj.ptr) {
        pathObj = a_path;
        sharedObj = a_shared;
        if (!pathObj.ptr->subObj.ptr) {
            NiPtr122a080<PathSubObj122a080> sub;
            stateProvider->AcquireSubObj(&sub);
            pathObj.ptr->subObj = sub;
        }
        state = 1;
    }
}
