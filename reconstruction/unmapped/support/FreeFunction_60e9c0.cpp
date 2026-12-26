// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x60e9c0 Function60e9c0
// CI hash: 0x60e9c0 ?Function60e9c0@@YAX_N@Z
// Adapted bodies: none.
#include "FreeFunction_60e9c0.h"

// Asks for the shared lock, or gives it back and waits until that is confirmed. While it waits, it handles window
// messages and does not hold the message lock of the menus.
void Function60e9c0(bool a_lock)
{
    if (a_lock) {
        ThreadLockState60e9c0* state = g_threadLockOwnerState;
        if (state->pending == 0) {
            state->requested = kRequestLock60e9c0;
            state->pending = kRequestLock60e9c0;
            SetEvent(state->grantEvent);
        }
    } else {
        const bool held = IsHeldByThisThread(g_ui219e5c0->processMessagesLock);
        if (held) {
            g_ui219e5c0->processMessagesLock.Unlock();
        }
        ThreadLockState60e9c0* state = g_threadLockOwnerState;
        if (state->pending == kRequestLock60e9c0) {
            state->requested = 0;
            while (WaitForSingleObjectEx(state->releaseEvent, 1, 0) != 0) {
                Main::PumpMessages();
            }
            state->pending = 0;
        }
        if (held) {
            g_ui219e5c0->processMessagesLock.Lock(0);
        }
    }
}
