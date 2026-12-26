// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd81740 Ownerd81740::Functiond81740
// CI hash: 0xd81740 ?Functiond81740@Ownerd81740@@QEAAXXZ
// Adapted bodies: none.
#include "Ownerd81740.h"

// Signals the wait condition while it holds the mutex.
void Ownerd81740::Functiond81740()
{
    BindLockd81740 lock(&sync->mutex);
    sync->waitCond.NotifyAll();  // callee at 0xe14720
}
