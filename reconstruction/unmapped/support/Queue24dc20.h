// Source exposure: mixed (this project's unit for 0x20c650; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Queue24dc20, Manager24dc20: GUESS(low) STANDIN
// Push, lists, Enqueue, index, unk000, queue, g_manager31a4fb0, ReleaseEntry24dc20, manager, current, dropped, expected: GUESS(low)
#pragma once

#include "FreeFunction_20c650.h"

#include <cstdint>
#include <intrin.h>

// Thirty-two lists and the number of the current one.
struct Queue24dc20
{
    // Appends an entry to the list a_which selects, under that list's spin lock.
    void Push(Entry20c650* a_entry, std::uint32_t a_which)
    {
        List20c650* const list = &lists[a_which & 31];
        // take the lock with an atomic swap of 0 for 1, yielding while another thread holds it
        while (_InterlockedCompareExchange(&list->lock, 1, 0) != 0) {
            ::Sleep(0);
        }
        // full barrier after taking the lock
        _mm_mfence();
        *list->tail = a_entry;
        list->tail = &a_entry->next;
        list->lock = 0;
        // full barrier after releasing the lock
        _mm_mfence();
    }

    // Appends an entry to the list before the current one, the last whose turn comes.
    void Enqueue(Entry20c650* a_entry)
    {
        Push(a_entry, index + 31);
    }

    List20c650 lists[32];  // 000
    // volatile: as the number in the merged Queue20c650, which another thread changes
    volatile std::uint32_t index;  // 300
};

// A partial view of the manager that owns the queue.
struct Manager24dc20
{
    std::uint8_t unk000[0x1F8];  // 000
    Queue24dc20  queue;          // 1F8
};

extern Manager24dc20* g_manager31a4fb0;

void ReleaseEntry24dc20(Entry20c650* a_entry);
