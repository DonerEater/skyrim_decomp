// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Callee20c650, a_ptr: GUESS(low); the name is the one units in the repository already use for this release helper
// Entry20c650, List20c650, Queue20c650, Manager20c650, CompareExchangeState, Push, Enqueue, kLastReference, kQueued: GUESS(low) STANDIN; a shared entry whose last release queues it on its manager; classes unknown
// unk00, unk08, unk10, unk000, unk04, state, next, lock, head, tail, queue, lists, list, index, entry, manager, current, expected, dropped, a_entry, a_which, a_desired, a_expected: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "Global219dee8.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

// The state of an entry with one holder left, and the state of one handed to the queue.
constexpr long kLastReference = 0x30000001;
constexpr long kQueued = 0x40000000;

// A partial view of a shared entry.
struct Entry20c650
{
    // swaps the state for a_desired if it still equals a_expected; returns the value found
    long CompareExchangeState(long a_desired, long a_expected)
    {
        // atomic, because holders on several threads release the entry
        return _InterlockedCompareExchange(&state, a_desired, a_expected);
    }

    void* unk00;          // 00
    std::uint32_t unk08;  // 08
    // volatile: the interlocked intrinsic takes a volatile long
    volatile long state;  // 0C
    void* unk10;          // 10
    Entry20c650* next;    // 18
};

// A linked list of entries with its own spin lock.
struct List20c650
{
    // volatile: other threads take and release the lock while this one spins on it
    volatile long lock;   // 00
    std::uint32_t unk04;  // 04
    Entry20c650* head;    // 08
    Entry20c650** tail;   // 10
};

// Two lists and the number of the current one.
struct Queue20c650
{
    // appends an entry to the list a_which selects, under that list's spin lock
    void Push(Entry20c650* a_entry, std::uint32_t a_which)
    {
        List20c650* const list = &lists[a_which & 1];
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

    // appends an entry to the list after the current one
    void Enqueue(Entry20c650* a_entry)
    {
        Push(a_entry, index + 1);
    }

    List20c650 lists[2];  // 00
    // volatile: 0x19ca40 swaps this value of an object laid out like this one with an interlocked exchange, without taking a list's lock
    volatile std::uint32_t index;  // 30
};

// A partial view of the manager that owns the queue.
struct Manager20c650
{
    std::uint8_t unk000[0x1F8];  // 000
    Queue20c650 queue;           // 1F8
};
static_assert(offsetof(Manager20c650, queue) == 0x1F8, "queue offset");

void Callee20c650(void* a_ptr);  // compared: 0x20c650

