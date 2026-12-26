// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x107c70 Function107c70
// Adapted bodies: none.
#include "FreeFunction_107c70.h"

#include <cstring>

// Clears the ring-buffer storage and resets all four cursor indices to zero.
static inline void InitRingBuffer_107c70(RingBuffer_107c70* a_ring)
{
    std::memset(a_ring->entries, 0, sizeof(a_ring->entries));
    a_ring->readIndex = 0;
    a_ring->readCheck = 0;
    a_ring->writeCheck = 0;
    a_ring->writeIndex = 0;
}

// Claims a slot in the lock-free ring buffer, stores the pointer, and advances the read-check cursor.
static inline void PushRingBuffer_107c70(RingBuffer_107c70* a_ring, void* a_item)
{
    for (;;) {
        const long cur = a_ring->writeIndex;
        const long next = cur + 1;
        if (((a_ring->writeCheck ^ next) & 0x3FFF) == 0) {
            Sleep(0);
            continue;
        }
        // Claim the next ring slot atomically before writing the entry pointer.
        if (_InterlockedCompareExchange(&a_ring->writeIndex, next, cur) == cur) {
            a_ring->entries[cur & 0x3FFF] = a_item;
            break;
        }
    }

    long head = a_ring->readCheck;
    if (a_ring->entries[head & 0x3FFF] != nullptr) {
        do {
            if (a_ring->readCheck == a_ring->writeIndex) {
                break;
            }
            // Advance the published read-check cursor atomically once the slot is populated.
            if (_InterlockedCompareExchange(&a_ring->readCheck, head + 1, head) != head) {
                break;
            }
            head = a_ring->readCheck;
        } while (a_ring->entries[head & 0x3FFF] != nullptr);
    }
}

// guess: initializes both ring queues and populates queueB with all pool item pointers.
void Function107c70()
{
    InitRingBuffer_107c70(&g_renderPassPool_107c70.queueA);
    InitRingBuffer_107c70(&g_renderPassPool_107c70.queueB);

    std::uint64_t* item = g_renderPassPool_107c70.items;
    std::size_t remaining = 0x2000;
    do {
        PushRingBuffer_107c70(&g_renderPassPool_107c70.queueB, item);
        ++item;
        --remaining;
    } while (remaining != 0);
}
