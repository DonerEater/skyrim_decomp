// Source exposure: mixed (the pinned image listing; symbol files, sibling sources and community headers through bscore/MemoryManager.h).
// Code origin: adapted from the matched twin 0x4b61a0 (reconstruction/bscore/ScatterTable_4b61a0.cpp), same code with its own constants.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTable_10687e0, Clear, UnloadCallback, Entry_10687e0, key, value, next, size, free, good, unk00, unk10, unk18, entries, a_callback, a_release, a_key, a_value: GUESS(low) STANDIN; a hash table of the game's kind
// CountedObject_10687e0, Slot00, DeleteThis, refCount, CountedPointer_10687e0, object, held, count, entry, left, storage: GUESS(low) STANDIN
// MemoryManager, Instance, Deallocate: declared and labelled in the included bscore/MemoryManager.h
#pragma once

#include "bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Partial view of a counted object: the function that deletes it and its count.
class CountedObject_10687e0
{
public:
    virtual void Slot00();
    virtual void DeleteThis();  // 01

    // volatile: the interlocked intrinsic takes a pointer to volatile long
    volatile long refCount;  // 08
};

// An owning pointer to a counted object.
struct CountedPointer_10687e0
{
    // Drops the reference; the last one deletes the object.
    ~CountedPointer_10687e0()
    {
        CountedObject_10687e0* const held = object;
        if (held) {
            // intrinsic: the count is shared between threads, so it changes atomically
            const long count = _InterlockedDecrement(&held->refCount);
            if (count == 0) {
                held->DeleteThis();
            }
        }
    }

    CountedObject_10687e0* object;  // 00
};

// A hash table from an address to a counted object; an entry is in use while it has a next entry.
struct ScatterTable_10687e0
{
    using UnloadCallback = void (*)(void** a_key, CountedPointer_10687e0* a_value);

    // Empties the table: each entry in use goes to the callback first. a_release also frees the entries.
    void Clear(UnloadCallback a_callback, bool a_release);  // compared: 0x10687e0

    struct Entry_10687e0
    {
        void*                  key;        // 00
        CountedPointer_10687e0 value;      // 08
        std::uint64_t          unk10[5];   // 10
        Entry_10687e0*         next;       // 38
    };
    static_assert(sizeof(Entry_10687e0) == 0x40, "entry size");

    std::uint32_t  unk00;    // 00
    std::uint32_t  size;     // 04
    std::uint32_t  free;     // 08
    std::uint32_t  good;     // 0C
    std::uint64_t  unk10;    // 10
    std::uint64_t  unk18;    // 18
    Entry_10687e0* entries;  // 20
};
static_assert(offsetof(ScatterTable_10687e0, entries) == 0x20, "entries offset");
