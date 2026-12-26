// Source exposure: mixed (this project's unit for 0x973680; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x51aac0 EntrySlots51aac0::Release
#include "EntrySlots51aac0.h"

// Lets go of all entries and remembers it. Taking the last hold of an entry away queues it for its release.
void EntrySlots51aac0::Release()
{
    for (std::uint32_t i = 0; i < kCount; ++i) {
        Item_973680* const item = entries[i];
        if (item) {
            entries[i] = nullptr;
            GlobalMgr_973680* const manager = g_manager31fd0e8;
            long                    current = item->refCount0C;
            bool                    done = false;
            do {
                const long expected = current;
                if (current == kLastHold) {
                    // atomic: several threads change the count
                    current = _InterlockedCompareExchange(&item->refCount0C, kWaiting, kLastHold);
                    if (current == kLastHold) {
                        Queue_973680* const waiting = &manager->queue1F8;
                        EnqueueItem_514ca0(waiting, item, waiting->tag30 + 1);
                        break;
                    }
                } else {
                    // atomic: several threads change the count
                    current = _InterlockedCompareExchange(&item->refCount0C, current - 1, expected);
                    done = current == expected;
                }
            } while (!done);
        }
    }
    released = true;
}
