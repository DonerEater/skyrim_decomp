// Source exposure: mixed (this project's unit for 0x20c650; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x24dc20 ReleaseEntry24dc20
// CI hash: 0x24dc20 ?ReleaseEntry24dc20@@YAXPEAUEntry20c650@@@Z
#include "Queue24dc20.h"

// Drops one reference; the last one marks the entry as queued and appends it to one of the manager's lists.
// Does nothing for a null pointer.
void ReleaseEntry24dc20(Entry20c650* a_entry)
{
    if (!a_entry) {
        return;
    }
    Manager24dc20* const manager = g_manager31a4fb0;
    long                 current = a_entry->state;
    bool                 dropped;
    do {
        const long expected = current;
        if (expected == kLastReference) {
            current = a_entry->CompareExchangeState(kQueued, expected);
            if (current == expected) {
                manager->queue.Enqueue(a_entry);
                return;
            }
            dropped = false;
        } else {
            current = a_entry->CompareExchangeState(expected - 1, expected);
            dropped = current == expected;
        }
    } while (!dropped);
}
