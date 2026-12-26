// Source exposure: mixed (the pinned image listing and image run-time type information; community headers (CommonLibSSE-NG); CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xed82a0 CacheDrive_ed82a0::StopCaching
// CI hash: 0xed82a0 ?StopCaching@CacheDrive_ed82a0@@QEAAXXZ
// Adapted bodies: none.
#include "CacheDrive_ed82a0.h"

// Lets the copy in progress stop, then waits until the thread is through.
void CacheDrive_ed82a0::StopCaching()
{
    if (!impl.ptr) {
        return;
    }
    if (impl.ptr->state == Impl::kDone) {
        impl.Reset();
        return;
    }

    Impl* const thread = impl.ptr;
    thread->Resume();
    if (thread->request) {
        thread->request->cancelled = true;
    }
    WaitForSingleObject(thread->finished, kNoTimeLimit);
    thread->Join();
}
