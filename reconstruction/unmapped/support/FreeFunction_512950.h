// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x51e230 (unmapped/support/FreeFunction_51e230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// RefObj_512950, RefPtr_512950, Item_512950, Entry_512950, Table_512950, Owner_512950, NotifyEntry_512950, FreeEntries_512950: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefObj_512950
{
    static constexpr long kRefCountStep = 0x1000;
    static constexpr std::uint32_t kRefCountMask = 0xFFFFF000u;

    virtual ~RefObj_512950();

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

static_assert(offsetof(RefObj_512950, refCount) == 0x10, "RefObj_512950::refCount");

struct RefPtr_512950
{
    inline ~RefPtr_512950()
    {
        if (ptr != nullptr) {
            ptr->DecRef();
        }
    }

    RefObj_512950* ptr;
};

struct Item_512950
{
    std::uint8_t  unk00[0x20];
    RefPtr_512950 ref;
    std::uint64_t unk28;
};

static_assert(offsetof(Item_512950, ref) == 0x20, "Item_512950::ref");

static_assert(sizeof(Item_512950) == 0x30, "Item_512950 size");

// noexcept: target EH metadata starts state 0 at FreeEntries_512950 without an entry for NotifyEntry_512950.
void NotifyEntry_512950(Item_512950* a_item, Item_512950** a_slot) noexcept;

void FreeEntries_512950(void* a_entries);

struct Entry_512950
{
    Item_512950*  item;
    Entry_512950* next;
};

static_assert(sizeof(Entry_512950) == 0x10, "Entry_512950 size");

struct Table_512950
{
    template <class Visitor>
    inline void ClearEachImpl(Visitor a_visit, bool a_releaseStorage)
    {
        Entry_512950* entry = entries;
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
                FreeEntries_512950(entries);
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
        ClearEachImpl([](Item_512950* a_item) { delete a_item; }, false);
    }

    inline ~Table_512950()
    {
        ClearEachImpl(
            [](Item_512950* a_item) {
                Item_512950* slot = a_item;
                NotifyEntry_512950(a_item, &slot);
            },
            true);
    }

    std::uint32_t unk00;
    std::uint32_t capacity;
    std::uint32_t freeCount;
    std::uint32_t lastFree;
    Entry_512950* sentinel;
    std::uint64_t unk18;
    Entry_512950* entries;
};

static_assert(offsetof(Table_512950, capacity) == 0x04, "Table_512950::capacity");

static_assert(offsetof(Table_512950, entries) == 0x20, "Table_512950::entries");

struct Owner_512950
{
    ~Owner_512950();  // compared: 0x512950

    std::uint64_t field00;
    Table_512950  table;
};

static_assert(offsetof(Owner_512950, table) == 0x08, "Owner_512950::table");
