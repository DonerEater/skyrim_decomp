// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x62a160 SaveThread_62a160::Function62a160
// CI hash: 0x62a160 ?Function62a160@SaveThread_62a160@@QEAAXPEAVRequest62a160@@@Z
#include "SaveThread_62a160.h"

// guess: hands a request to the thread that saves. The thread itself does not wait for room in the queue.
void SaveThread_62a160::Function62a160(Request62a160* a_request)
{
    if (unk54 != 1) {
        const std::uint32_t current = GetCurrentThreadId();
        std::uint32_t tries = 0;
        while (!queue.Unk_01(a_request)) {
            if (current == threadId) {
                Function62a300(a_request);
                break;
            }
            if (tries < 10000) {
                ++tries;
                Sleep(0);
            } else {
                Sleep(1);
            }
        }
        SetEvent(wakeUp);
    }
}
