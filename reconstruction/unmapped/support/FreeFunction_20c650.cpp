// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x20c650 Callee20c650
// CI hash: 0x20c650 ?Callee20c650@@YAXPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_20c650.h"

// Drops one reference; the last one marks the entry as queued and appends it to the manager's list after the current one.
// Does nothing for a null pointer.
void Callee20c650(void* a_ptr)
{
    Entry20c650* const entry = static_cast<Entry20c650*>(a_ptr);
    if (!entry) {
        return;
    }
    Manager20c650* const manager = static_cast<Manager20c650*>(Global219dee8::unk);
    long current = entry->state;
    bool dropped;
    do {
        const long expected = current;
        if (expected == kLastReference) {
            current = entry->CompareExchangeState(kQueued, expected);
            if (current == expected) {
                manager->queue.Enqueue(entry);
                return;
            }
            dropped = false;
        } else {
            current = entry->CompareExchangeState(expected - 1, expected);
            dropped = current == expected;
        }
    } while (!dropped);
}
