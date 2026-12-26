// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x51e230 (unmapped/support/FreeFunction_51e230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// RefObj_bc64f0, RefPtr_bc64f0, Item_bc64f0, Entry_bc64f0, Table_bc64f0, Owner_bc64f0, NotifyEntry_bc64f0, FreeEntries_bc64f0: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefObj_bc64f0
{
    static constexpr long kRefCountStep = 0x1000;
    static constexpr std::uint32_t kRefCountMask = 0xFFFFF000u;

    virtual ~RefObj_bc64f0();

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

static_assert(offsetof(RefObj_bc64f0, refCount) == 0x10, "RefObj_bc64f0::refCount");

struct RefPtr_bc64f0
{
    inline ~RefPtr_bc64f0()
    {
        if (ptr != nullptr) {
            ptr->DecRef();
        }
    }

    RefObj_bc64f0* ptr;
};

struct Item_bc64f0
{
    std::uint8_t  unk00[0x20];
    RefPtr_bc64f0 ref;
    std::uint64_t unk28;
};

static_assert(offsetof(Item_bc64f0, ref) == 0x20, "Item_bc64f0::ref");

static_assert(sizeof(Item_bc64f0) == 0x30, "Item_bc64f0 size");

// noexcept: target EH metadata starts state 0 at FreeEntries_bc64f0 without an entry for NotifyEntry_bc64f0.
void NotifyEntry_bc64f0(Item_bc64f0* a_item, Item_bc64f0** a_slot) noexcept;

void FreeEntries_bc64f0(void* a_entries);

struct Entry_bc64f0
{
    Item_bc64f0*  item;
    Entry_bc64f0* next;
};

static_assert(sizeof(Entry_bc64f0) == 0x10, "Entry_bc64f0 size");

struct Table_bc64f0
{
    template <class Visitor>
    inline void ClearEachImpl(Visitor a_visit, bool a_releaseStorage)
    {
        Entry_bc64f0* entry = entries;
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
                FreeEntries_bc64f0(entries);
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
        ClearEachImpl([](Item_bc64f0* a_item) { delete a_item; }, false);
    }

    inline ~Table_bc64f0()
    {
        ClearEachImpl(
            [](Item_bc64f0* a_item) {
                Item_bc64f0* slot = a_item;
                NotifyEntry_bc64f0(a_item, &slot);
            },
            true);
    }

    std::uint32_t unk00;
    std::uint32_t capacity;
    std::uint32_t freeCount;
    std::uint32_t lastFree;
    Entry_bc64f0* sentinel;
    std::uint64_t unk18;
    Entry_bc64f0* entries;
};

static_assert(offsetof(Table_bc64f0, capacity) == 0x04, "Table_bc64f0::capacity");

static_assert(offsetof(Table_bc64f0, entries) == 0x20, "Table_bc64f0::entries");

struct Owner_bc64f0
{
    ~Owner_bc64f0();  // compared: 0xbc64f0

    std::uint64_t field00;
    Table_bc64f0  table;
};

static_assert(offsetof(Owner_bc64f0, table) == 0x08, "Owner_bc64f0::table");
