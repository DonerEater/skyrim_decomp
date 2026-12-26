// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// QueuedEntry, unk00, unk08, state, QueuedEntryQueue, Insert, Enqueue, count, QueuedEntryManager, unk000, queue, g_queuedEntryManager, QueuedEntryHandle, entry: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct QueuedEntry
{
    void*         unk00;  // 00
    std::uint32_t unk08;  // 08
    // volatile: the state word is changed with interlocked compare-exchange
    volatile long state;  // 0C
};
class QueuedEntryQueue
{
public:
    // noexcept: the compared exception data opens no unwind state around this call
    void Insert(QueuedEntry* a_entry, std::int32_t a_order) noexcept;  // callee at 0x19d710

    // Queues an entry behind everything already counted.
    void Enqueue(QueuedEntry* a_entry) { Insert(a_entry, count + 1); }

    std::uint8_t unk00[0x30];  // 00
    std::int32_t count;        // 30
};
struct QueuedEntryManager
{
    std::uint8_t     unk000[0x1F8];  // 000
    QueuedEntryQueue queue;          // 1F8
};
extern QueuedEntryManager* g_queuedEntryManager;

class QueuedEntryHandle
{
public:
    // Gives up one holder; the last one queues the entry.
    ~QueuedEntryHandle()
    {
        QueuedEntry* const held = entry;
        if (!held) {
            return;
        }
        QueuedEntryManager* const manager = g_queuedEntryManager;
        long current = held->state;
        bool done;
        do {
            const long expected = current;
            if (expected == 0x30000001) {
                // the holder count moves with a locked compare-exchange shared across threads
                current = _InterlockedCompareExchange(&held->state, 0x40000000, expected);
                if (current == expected) {
                    manager->queue.Enqueue(held);
                    return;
                }
                done = false;
            } else {
                // the holder count moves with a locked compare-exchange shared across threads
                current = _InterlockedCompareExchange(&held->state, expected - 1, expected);
                done = current == expected;
            }
        } while (!done);
    }

    QueuedEntry* entry;  // 00
};
