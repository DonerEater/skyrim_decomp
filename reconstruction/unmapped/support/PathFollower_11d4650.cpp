// Source exposure: mixed (community headers through BSReadWriteLock.h; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11d4650 PathFollower_11d4650::Update
// Adapted bodies: none.
#include "PathFollower_11d4650.h"

// Polls pending pathing results and advances the active path state under the write lock.
void PathFollower_11d4650::Update(void* a_arg)
{
    BSWriteLockGuard guard(writeLock);

    if (state == 1) {
        QueueItem_11d4650 item;
        if (queue->Pop(&item)) {
            if (item.kind == 0) {
                OnSolution(&item.solution);
            } else if ((owner50->flagsBA & 1) != 0 && item.solution.ptr->flagA8 != 0 && item.solution.ptr->count80 >= 2) {
                OnSolution(&item.solution);
            } else {
                Cancel(true);
            }
        }
    }

    if (state == 2) {
        CheckObject_11d4650* check = obj40->GetCheck(&g_checkTag_11d4650);
        if (check) {
            if (check->VFunc1()) {
                Complete();
            } else if (check->VFunc2()) {
                Cancel(true);
            }
        }
        if (state == 2) {
            UpdateActive(a_arg);
        }
    }
}
