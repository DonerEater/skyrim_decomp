// Source exposure: mixed (CommonLibSSE-NG declarations, through the included header; this project's unit for 0x4030f0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Name148cf10, Name14ae460, Block14af1d0, Holder148cf10, EntryMap148cf10: GUESS(low) STANDIN
// Block630200, ReleaseBlock14cc9e0: as in Block14cc9e0.h, labelled there
// text, Block, object, Key, Value, Entry, key, value, next, ClearEntries, Callback, a_callback, a_release, entry, entries, left, capacity, BeforeDestroy, heap, freeCount, lastFree, a_entry, a_value, unk00, sentinel: GUESS(low)
// ScrapHeap, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included header
#pragma once

#include "bscore/ScrapHeapAllocator1d04c0.h"

#include <cstdint>

// The names under which two maps keep their values.
struct Name148cf10
{
    ~Name148cf10();  // callee at 0xeb1100

    const char* text;  // 00
};

struct Name14ae460
{
    ~Name14ae460();  // callee at 0xeb1100

    const char* text;  // 00
};

// Block14cc9e0.h has the first block and the release function. It cannot be included here, because both it and
// ScrapHeapAllocator1d04c0.h declare the memory manager.
struct Block630200;
struct Block14af1d0;

// Drops one reference to a block and deletes it with the last one; null is allowed.
template <class Block>
void ReleaseBlock14cc9e0(Block* a_block);  // callees at 0x630200, 0x14af1d0

// What the maps hold: one counted reference each.
template <class Block>
struct Holder148cf10
{
    // Gives the reference back.
    ~Holder148cf10() { ReleaseBlock14cc9e0(object); }

    Block* object;  // 00
};

// A map in one block of a scrap heap.
template <class Key, class Value>
class EntryMap148cf10
{
public:
    struct Entry
    {
        Key   key;    // 00
        Value value;  // 08
        Entry* next;   // 10; null while the entry is not in use
    };

    using Callback = void(Entry* a_entry, Value* a_value);

    // Hands every entry in use to a_callback and destroys it, then releases the storage when that is wanted.
    void ClearEntries(Callback* a_callback, bool a_release)
    {
        Entry* entry = entries;
        if (entry) {
            std::uint32_t left = capacity;
            while (left--) {
                if (entry->next) {
                    a_callback(entry, &entry->value);
                    entry->next = nullptr;
                    entry->value.~Value();
                    entry->key.~Key();
                }
                ++entry;
            }
            if (a_release) {
                heap->Deallocate(entries);
                capacity = 0;
                entries = nullptr;
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }

    ~EntryMap148cf10();

    // What the destructor hands the entries to.
    // noexcept: guess, because the exception data of both destructors has a terminate state over the end of an entry that leaves this call out.
    static void BeforeDestroy(Entry* a_entry, Value* a_value) noexcept;  // callees at 0x148d550, 0x14aead0

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry*        sentinel;   // 10
    ScrapHeap*    heap;       // 18
    Entry*        entries;    // 20
};
