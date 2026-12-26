// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through BSQueuedResourceCollectionBase_fc8540.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfc8540 BSQueuedResourceCollectionBase::DoOnNotify
// CI hash: 0xfc8540 ?DoOnNotify@BSQueuedResourceCollectionBase@@UEAA_NXZ
// before, keep, after, waiting: GUESS(low)
// CrashLogger has 0xfc8540 as a function of a combat path factory; it is entry 1 of the second table of BSQueuedResourceCollectionBase
// Adapted bodies: none
#include "BSQueuedResourceCollectionBase_fc8540.h"

// Runs the task at once when nobody has started it yet; true asks the database to keep the notification.
bool BSQueuedResourceCollectionBase::DoOnNotify()
{
    const std::uint32_t before = state;
    bool                keep = false;
    if (!Functionfc7a50() && before <= kQueued && TryChangeState(state, before, kClaimed)) {
        _mm_mfence();  // full fence before the resources are read
        std::uint32_t after;
        const std::int32_t waiting = Slot11();
        if (waiting == 0) {
            pendingCount = 0;
            state = kLoading;
            needNotifyFlag = before == kQueued;
            ProcessStateMachine();
            if (needNotifyFlag) {
                g_ioManager->OnTaskFinished(this);
                needNotifyFlag = false;
            }
            after = kFinished;
        } else {
            keep = true;
            after = before;
        }
        state = after;
        _mm_sfence();  // store fence: the new state is seen before what follows
    }
    return keep;
}
