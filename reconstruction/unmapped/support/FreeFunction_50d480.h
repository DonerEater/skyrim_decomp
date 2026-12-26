// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RefObj_50d480, Item_50d480, ScatterTable_50d480, Owner_50d480, DestroyKey_50d480, FreeEntries_50d480: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefObj_50d480
{
    virtual ~RefObj_50d480();

    std::uint8_t unk08[0x08];  // 08
    // volatile: updated atomically via _InterlockedCompareExchange in the pinned listing.
    volatile long refCount;    // 10
};
static_assert(offsetof(RefObj_50d480, refCount) == 0x10, "RefObj_50d480::refCount offset");

struct Item_50d480
{
    // Releases the intrusive reference on refObj when the upper reference-count bits reach zero.
    ~Item_50d480()
    {
        RefObj_50d480* obj = refObj;
        if (!obj) {
            return;
        }
        long current = obj->refCount;
        long expected;
        long desired;
        do {
            expected = current;
            desired = current - 0x1000;
            // Atomically decrement the upper reference count by one unit.
            current = _InterlockedCompareExchange(&obj->refCount, desired, expected);
        } while (current != expected);
        if ((static_cast<std::uint32_t>(desired) & 0xFFFFF000u) == 0) {
            delete obj;
        }
    }

    std::uint8_t unk00[0x20];  // 00
    RefObj_50d480* refObj;     // 20
    std::uint8_t unk28[0x08];  // 28
};
static_assert(offsetof(Item_50d480, refObj) == 0x20, "Item_50d480::refObj offset");
static_assert(sizeof(Item_50d480) == 0x30, "Item_50d480 size");

// noexcept: The compared cleanup opens no unwind state for the key-destruction callback.
void DestroyKey_50d480(Item_50d480* a_item, Item_50d480** a_slot) noexcept;
void FreeEntries_50d480(void* a_entries);

struct ScatterTable_50d480
{
    struct Entry
    {
        Item_50d480* item;  // 00
        Entry* next;        // 08
    };
    static_assert(sizeof(Entry) == 0x10, "ScatterTable_50d480::Entry size");

    // Visits occupied entries and optionally frees the bucket storage.
    template <class Visitor>
    void ClearEach(Visitor a_visit, bool a_releaseStorage)
    {
        Entry* entry = entries;
        if (entry) {
            std::uint32_t count = capacity;
            while (count--) {
                if (entry->next) {
                    a_visit(entry->item);
                    entry->next = nullptr;
                }
                ++entry;
            }
            if (a_releaseStorage) {
                FreeEntries_50d480(entries);
                entries = nullptr;
                capacity = 0;
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }

    // Destroys remaining occupied entries and frees the bucket array.
    ~ScatterTable_50d480()
    {
        ClearEach(
            [](Item_50d480* a_item) {
                DestroyKey_50d480(a_item, &a_item);
            },
            true);
    }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry* sentinel;          // 10
    std::uint64_t unk18;      // 18
    Entry* entries;           // 20
};
static_assert(offsetof(ScatterTable_50d480, capacity) == 0x04, "ScatterTable_50d480::capacity offset");
static_assert(offsetof(ScatterTable_50d480, entries) == 0x20, "ScatterTable_50d480::entries offset");

struct Owner_50d480
{
    ~Owner_50d480();  // compared: 0x50d480

    std::uint64_t unk00;        // 00
    ScatterTable_50d480 table;  // 08
};
static_assert(offsetof(Owner_50d480, table) == 0x08, "Owner_50d480::table offset");
