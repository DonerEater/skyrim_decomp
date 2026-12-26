// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RefObj_51e230, RefPtr_51e230, Item_51e230, Entry_51e230, Table_51e230, Owner_51e230, NotifyEntry_51e230, FreeEntries_51e230: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefObj_51e230
{
    static constexpr long kRefCountStep = 0x1000;
    static constexpr std::uint32_t kRefCountMask = 0xFFFFF000u;

    virtual ~RefObj_51e230();

    inline void DecRef()
    {
        long cur = refCount;
        long prev;
        long next;
        do {
            prev = cur;
            next = prev - kRefCountStep;
            // Atomically decrement the upper refcount bits via CAS loop.
            cur = _InterlockedCompareExchange(&refCount, next, prev);
        } while (cur != prev);
        if ((static_cast<std::uint32_t>(next) & kRefCountMask) == 0) {
            delete this;
        }
    }

    std::uint64_t field08;
    long          refCount;
};
static_assert(offsetof(RefObj_51e230, refCount) == 0x10, "RefObj_51e230::refCount");

struct RefPtr_51e230
{
    inline ~RefPtr_51e230()
    {
        if (ptr != nullptr) {
            ptr->DecRef();
        }
    }

    RefObj_51e230* ptr;
};

struct Item_51e230
{
    std::uint8_t  unk00[0x20];
    RefPtr_51e230 ref;
    std::uint64_t unk28;
};
static_assert(offsetof(Item_51e230, ref) == 0x20, "Item_51e230::ref");
static_assert(sizeof(Item_51e230) == 0x30, "Item_51e230 size");

// noexcept: target EH metadata starts state 0 at FreeEntries_51e230 without an entry for NotifyEntry_51e230.
void NotifyEntry_51e230(Item_51e230* a_item, Item_51e230** a_slot) noexcept;  // callee: 0x51fe70
void FreeEntries_51e230(void* a_entries);                                     // callee: 0x51ee10

struct Entry_51e230
{
    Item_51e230*  item;
    Entry_51e230* next;
};
static_assert(sizeof(Entry_51e230) == 0x10, "Entry_51e230 size");

struct Table_51e230
{
    template <class Visitor>
    inline void ClearEachImpl(Visitor a_visit, bool a_releaseStorage)
    {
        Entry_51e230* entry = entries;
        if (entry != nullptr) {
            std::uint32_t count = capacity;
            while (count--) {
                if (entry->next != nullptr) {
                    a_visit(entry->item);
                    entry->next = nullptr;
                }
                ++entry;
            }
            if (a_releaseStorage) {
                FreeEntries_51e230(entries);
                entries = nullptr;
                capacity = 0;
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }

    inline void ClearAndDeleteItems()
    {
        ClearEachImpl([](Item_51e230* a_item) { delete a_item; }, false);
    }

    inline ~Table_51e230()
    {
        ClearEachImpl(
            [](Item_51e230* a_item) {
                Item_51e230* slot = a_item;
                NotifyEntry_51e230(a_item, &slot);
            },
            true);
    }

    std::uint32_t unk00;
    std::uint32_t capacity;
    std::uint32_t freeCount;
    std::uint32_t lastFree;
    Entry_51e230* sentinel;
    std::uint64_t unk18;
    Entry_51e230* entries;
};
static_assert(offsetof(Table_51e230, capacity) == 0x04, "Table_51e230::capacity");
static_assert(offsetof(Table_51e230, entries) == 0x20, "Table_51e230::entries");

struct Owner_51e230
{
    ~Owner_51e230();  // compared: 0x51e230

    std::uint64_t field00;
    Table_51e230  table;
};
static_assert(offsetof(Owner_51e230, table) == 0x08, "Owner_51e230::table");
