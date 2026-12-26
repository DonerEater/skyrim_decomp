// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the release loop is that of the merged unit unmapped/support/FreeFunction_514e00.cpp.
// EntryHandle51a180, entry, CountNow51a180: declared and labelled in the included unmapped/support/FreeFunction_51a180.h
// Global31fd0e8: declared and labelled in the included unmapped/support/Global31fd0e8.h
// BGSQueuedTerrainUpgrade_51a9b0, CommitTerrainUpgrade, node, handles: GUESS(low) STANDIN; the class the image's RTTI names BGSQueuedTerrainUpgrade, a partial view
// TerrainNode_51a9b0, GetChild, Function5186a0, ChangeFlags, task, children, flags, unk38, unk44, kChildCount: GUESS(low) STANDIN
// Entry51a9b0, Queue51a9b0, Manager51a9b0, Database51a9b0, Function514ca0, CompareExchangeState, GetManager, Release, Queue, Entry, Function5111e0, state, count, data, queue, unk00, unk08, unk10: GUESS(low) STANDIN
#pragma once

#include "unmapped/support/FreeFunction_51a180.h"
#include "unmapped/support/Global31fd0e8.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// guess: a shared record of loaded terrain data; its state word counts its holders.
class Entry51a9b0
{
public:
    // The compare-exchange of the state word; returns the value it found.
    long CompareExchangeState(long a_desired, long a_expected)
    {
        // other threads count references in the same word
        return _InterlockedCompareExchange(&state, a_desired, a_expected);
    }

    void*           unk00;  // 00
    std::uint32_t   unk08;  // 08
    // volatile: the interlocked intrinsics change it
    volatile long   state;  // 0C
    std::uint8_t    unk10[0x18];  // 10
    void*           data;   // 28
};
static_assert(offsetof(Entry51a9b0, data) == 0x28, "Entry51a9b0::data offset");

class Queue51a9b0
{
public:
    void Function514ca0(Entry51a9b0* a_entry, std::int32_t a_order);  // callee at 0x514ca0, declared only

    std::uint8_t   unk00[0x30];  // 00
    std::int32_t   count;        // 30
};

class Manager51a9b0
{
public:
    std::uint8_t   unk00[0x1F8];  // 000
    Queue51a9b0    queue;         // 1F8
};
static_assert(offsetof(Manager51a9b0, queue) == 0x1F8, "Manager51a9b0::queue offset");

// The database whose manager is at 0x31fd0e8.
struct Database51a9b0
{
    using Entry = Entry51a9b0;

    static Manager51a9b0* GetManager() { return static_cast<Manager51a9b0*>(Global31fd0e8::unk); }

    static void Queue(Queue51a9b0& a_queue, Entry* a_entry)
    {
        a_queue.Function514ca0(a_entry, CountNow51a180(a_queue) + 1);
    }

    // Drops one reference; the entry in its last-reference state is marked queued and handed to the manager.
    static void Release(Entry* a_entry)
    {
        if (!a_entry) {
            return;
        }
        Manager51a9b0* const manager = GetManager();
        long current = a_entry->state;
        bool done;
        do {
            const long expected = current;
            if (expected == 0x30000001) {
                current = a_entry->CompareExchangeState(0x40000000, expected);
                if (current == expected) {
                    Queue(manager->queue, a_entry);
                    return;
                }
                done = false;
            } else {
                current = a_entry->CompareExchangeState(expected - 1, expected);
                done = current == expected;
            }
        } while (!done);
    }
};

void Function5111e0(void* a_data);  // callee at 0x5111e0, declared only

// guess: one node of the terrain tree; a node has four children.
struct TerrainNode_51a9b0
{
    static const std::uint32_t kChildCount = 4;

    // The child at an index, or null when the node has no children.
    TerrainNode_51a9b0* GetChild(std::uint32_t a_index) const
    {
        return children ? &children[a_index] : nullptr;
    }

    void Function5186a0(std::uint32_t a_flags);  // callee at 0x5186a0, declared only

    // Clears some state bits, then sets others.
    void ChangeFlags(std::uint32_t a_clear, std::uint32_t a_set)
    {
        flags &= ~a_clear;
        flags |= a_set;
    }

    void*                                  unk00;     // 00
    EntryHandle51a180<Database51a9b0>      task;      // 08
    std::uint8_t                           unk10[0x20];  // 10
    TerrainNode_51a9b0*                    children;  // 30
    std::uint64_t                          unk38;     // 38
    std::uint32_t                          flags;     // 40
    std::uint8_t                           unk44[0xC];  // 44
};
static_assert(offsetof(TerrainNode_51a9b0, children) == 0x30, "TerrainNode_51a9b0::children offset");
static_assert(offsetof(TerrainNode_51a9b0, flags) == 0x40, "TerrainNode_51a9b0::flags offset");
static_assert(sizeof(TerrainNode_51a9b0) == 0x50, "TerrainNode_51a9b0 size");

class BGSQueuedTerrainUpgrade_51a9b0
{
public:
    virtual ~BGSQueuedTerrainUpgrade_51a9b0();  // 00

    // guess: hands the loaded data of the children over to them and marks the node upgraded.
    void CommitTerrainUpgrade();  // compared: 0x51a9b0

    TerrainNode_51a9b0*                  node;        // 08
    std::uint64_t                        unk10;       // 10
    EntryHandle51a180<Database51a9b0>    handles[4];  // 18
};
static_assert(offsetof(BGSQueuedTerrainUpgrade_51a9b0, handles) == 0x18, "handles offset");
