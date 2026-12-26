// Source exposure: mixed (the pinned image listing; community declarations and implementation source through the included header).
// Code origin: original reconstruction from the pinned image listing; the lock helper comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1169a30 Owner1169a30::Decrement
// CI hash: 0x1169a30 ?Decrement@Owner1169a30@@QEAAXXZ
// Adapted bodies: none; the lock and unlock bodies come from the included headers.
#include "Owner1169a30.h"

// Takes one off the counter while the shared lock is held.
void Owner1169a30::Decrement()
{
    AcquireSpinLock1169700(g_spinLock333b050);
    --count;
    g_spinLock333b050.Unlock();
}
