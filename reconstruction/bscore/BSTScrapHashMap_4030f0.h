// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing, except the sizing constructor, which follows the cited sibling.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTScrapHashMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Entry, key, next, ReleaseEntries, ClearEachImpl, a_visit, a_release, KillTable, capacity, freeCount, lastFree, sentinel, entries: GUESS(low); named as in the merged table of 0x9bb380
// value, ScrapHashMapEntry, ScrapHashMapKernel, ScrapHashMapAllocator, Kernel, Allocator, Sentinel, Allocate, a_count, a_size, a_minimumSize: GUESS(low)
// CalculateSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1417079f0.cpp:501 (the table that PerkTreeVisitorBase::PerkTreeVisitorBase makes; CC0-1.0)
// Adapted bodies: BSTScrapHashMap::BSTScrapHashMap and CalculateSize from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// Key4030f0, Value4030f0, DestroyEntry4030f0, Key446b20, Value446b20, DestroyEntry446b20, Key4d3000, Value4d3000, DestroyEntry4d3000, Key636910, Value636910, DestroyEntry636910, Keyc43610, Valuec43610, DestroyEntryc43610, raw, first, second: GUESS(low) STANDIN; the key and value types of these instances are not known
// ScrapHeap, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included header
// heap: GUESS(low)
// unk00: GUESS(low); named by offset, purposes unknown
#pragma once

#include "ScrapHeapAllocator1d04c0.h"

#include <cstdint>

// One place of a table; it is free while next is null.
template <class Key, class Value>
struct ScrapHashMapEntry
{
    Key                key;    // 00
    Value              value;  // 08
    ScrapHashMapEntry* next;   // 10
};

// The counts of a table.
template <class Entry>
class ScrapHashMapKernel
{
public:
    explicit ScrapHashMapKernel(std::uint32_t a_size) :
        capacity(a_size), freeCount(a_size), lastFree(a_size), sentinel(&Sentinel)
    {
    }

    // The end of every chain of entries.
    static Entry Sentinel;

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry*        sentinel;   // 10
};

// The heap a table takes its entries from.
template <class Entry>
class ScrapHashMapAllocator
{
public:
    ScrapHashMapAllocator() : heap(CurrentScrapHeap()) {}
    // Declared only: the constructor at 0x4469c0 builds this part as one that has a destructor, whose own address was not found.
    ~ScrapHashMapAllocator();

    Entry* Allocate(std::uint32_t a_count) { return static_cast<Entry*>(heap->Allocate(a_count * sizeof(Entry), alignof(Entry))); }

    ScrapHeap* heap;  // 00
};

// A hash map whose entries come from a scrap heap.
template <class Key, class Value>
class BSTScrapHashMap : public ScrapHashMapKernel<ScrapHashMapEntry<Key, Value>>, public ScrapHashMapAllocator<ScrapHashMapEntry<Key, Value>>
{
public:
    using Entry = ScrapHashMapEntry<Key, Value>;
    using Kernel = ScrapHashMapKernel<Entry>;
    using Allocator = ScrapHashMapAllocator<Entry>;
    using Kernel::capacity;
    using Kernel::freeCount;
    using Kernel::lastFree;
    using Allocator::heap;

    // Makes a table with room for a number of entries, rounded up to a power of two.
    explicit BSTScrapHashMap(std::uint32_t a_minimumSize) : Kernel(CalculateSize(a_minimumSize))
    {
        entries = Allocator::Allocate(capacity);
        if (entries) {
            Entry* entry = entries;
            for (std::uint32_t left = capacity; left; --left) {
                entry->next = nullptr;
                ++entry;
            }
        }
    }

    // The smallest power of two above one that is not below a size.
    static std::uint32_t CalculateSize(std::uint32_t a_minimumSize)
    {
        std::uint32_t size = 1;
        std::uint32_t bits = 31;
        do {
            if (!bits--) {
                break;
            }
            size <<= 1;
        } while (size < a_minimumSize);
        return size;
    }

    // Gives the storage back to where it came from.
    void ReleaseEntries()
    {
        heap->Deallocate(entries);
    }

    // Destroys the entries in use, then releases the storage.
    template <class Visitor>
    void ClearEachImpl(Visitor& a_visit, bool a_release)
    {
        Entry* entry = entries;
        if (entry) {
            std::uint32_t left = capacity;
            while (left--) {
                if (entry->next) {
                    a_visit(entry->key, entry->value);
                    entry->next = nullptr;
                }
                ++entry;
            }
            if (a_release) {
                ReleaseEntries();
                capacity = 0;
                freeCount = 0;
                entries = nullptr;
                lastFree = 0;
                return;
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }

    // noexcept: the compared cleanup keeps no unwind state (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    void KillTable() noexcept;

    Entry* entries;  // 20
};

struct Key4030f0
{
    std::uint64_t raw;  // 00
};

struct Value4030f0
{
    std::uint64_t raw;  // 00
};

// noexcept: the compared cleanup opens no unwind state around this call (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
void DestroyEntry4030f0(const Key4030f0& a_key, const Value4030f0& a_value) noexcept;  // callee at 0x403560

struct Key446b20
{
    std::uint64_t raw;  // 00
};

struct Value446b20
{
    std::uint64_t raw;  // 00
};

// noexcept: the compared cleanup opens no unwind state around this call (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
void DestroyEntry446b20(const Key446b20& a_key, const Value446b20& a_value) noexcept;  // callee at 0x446f10

struct Key4d3000
{
    std::uint64_t raw;  // 00
};

struct Value4d3000
{
    std::uint64_t raw;  // 00
};

// noexcept: the compared cleanup opens no unwind state around this call (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
void DestroyEntry4d3000(const Key4d3000& a_key, const Value4d3000& a_value) noexcept;  // callee at 0x4d4590

struct Key636910
{
    std::uint64_t raw;  // 00
};

struct Value636910
{
    std::uint64_t first;   // 00
    std::uint64_t second;  // 08
};

// noexcept: the compared cleanup opens no unwind state around this call (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
void DestroyEntry636910(const Key636910& a_key, const Value636910& a_value) noexcept;  // callee at 0x636cf0

struct Keyc43610
{
    std::uint64_t raw;  // 00
};

struct Valuec43610
{
    std::uint64_t raw;  // 00
};

// noexcept: the compared cleanup opens no unwind state around this call (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
void DestroyEntryc43610(const Keyc43610& a_key, const Valuec43610& a_value) noexcept;  // callee at 0xc449f0
