// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x14aae00 (unmapped/support/QueueHolder14aae00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x14ab6e0 QueueHolder14ab6e0::EnsureQueue
#include "QueueHolder14ab6e0.h"

// Lazily allocates and initializes the queue if empty, then returns it.
Queue14ab6e0* QueueHolder14ab6e0::EnsureQueue()
{
    if (!queue) {
        queue.reset(new Queue14ab6e0());
    }
    return queue.get();
}
