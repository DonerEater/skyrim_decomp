// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14aae00 QueueHolder14aae00::EnsureQueue
// Adapted bodies: none.
#include "QueueHolder14aae00.h"

// Lazily allocates and initializes the queue if empty, then returns it.
Queue14aae00* QueueHolder14aae00::EnsureQueue()
{
    if (!queue) {
        queue.reset(new Queue14aae00());
    }
    return queue.get();
}
