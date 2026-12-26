// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11b4780 BSMusicManager::Function11b4780
// CI hash: 0x11b4780 ?Function11b4780@BSMusicManager@@QEAAXXZ
// Adapted bodies: none
#include "BSMusicManager_11b4780.h"

// Empties the queue under the lock and makes the default music type the only and current one.
void BSMusicManager::Function11b4780()
{
    BSSpinLockGuard guard(g_musicLock33508e0);
    musicQueue.Clear();
    current = nullptr;
    musicQueue.Push(DefaultMusicType());
    current = DefaultMusicType();
}
