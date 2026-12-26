// Source exposure: mixed (the pinned image listing; community declarations and implementation source through the included header).
// Code origin: original reconstruction from the pinned image listing; the lock helper comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1169920 Owner1169920::Increment
// CI hash: 0x1169920 ?Increment@Owner1169920@@QEAAXXZ
// Adapted bodies: none; the lock and unlock bodies come from the included headers.
#include "Owner1169920.h"

// Adds one to the counter while the shared lock is held.
void Owner1169920::Increment()
{
    AcquireSpinLock1169700(g_spinLock333b050);
    ++count;
    g_spinLock333b050.Unlock();
}
