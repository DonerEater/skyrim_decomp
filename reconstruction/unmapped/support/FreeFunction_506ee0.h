// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x51e230 (unmapped/support/FreeFunction_51e230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// RefObj_506ee0, RefPtr_506ee0, Item_506ee0, Entry_506ee0, Table_506ee0, Owner_506ee0, NotifyEntry_506ee0, FreeEntries_506ee0: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefObj_506ee0
{
    static constexpr long kRefCountStep = 0x1000;
    static constexpr std::uint32_t kRefCountMask = 0xFFFFF000u;

    virtual ~RefObj_506ee0();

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

static_assert(offsetof(RefObj_506ee0, refCount) == 0x10, "RefObj_506ee0::refCount");

struct RefPtr_506ee0
{
    inline ~RefPtr_506ee0()
    {
        if (ptr != nullptr) {
            ptr->DecRef();
        }
    }

    RefObj_506ee0* ptr;
};

struct Item_506ee0
{
    std::uint8_t  unk00[0x20];
    RefPtr_506ee0 ref;
    std::uint64_t unk28;
};

static_assert(offsetof(Item_506ee0, ref) == 0x20, "Item_506ee0::ref");

static_assert(sizeof(Item_506ee0) == 0x30, "Item_506ee0 size");

// noexcept: target EH metadata starts state 0 at FreeEntries_506ee0 without an entry for NotifyEntry_506ee0.
void NotifyEntry_506ee0(Item_506ee0* a_item, Item_506ee0** a_slot) noexcept;

void FreeEntries_506ee0(void* a_entries);

struct Entry_506ee0
{
    Item_506ee0*  item;
    Entry_506ee0* next;
};

static_assert(sizeof(Entry_506ee0) == 0x10, "Entry_506ee0 size");

struct Table_506ee0
{
    template <class Visitor>
    inline void ClearEachImpl(Visitor a_visit, bool a_releaseStorage)
    {
        Entry_506ee0* entry = entries;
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
                FreeEntries_506ee0(entries);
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
        ClearEachImpl([](Item_506ee0* a_item) { delete a_item; }, false);
    }

    inline ~Table_506ee0()
    {
        ClearEachImpl(
            [](Item_506ee0* a_item) {
                Item_506ee0* slot = a_item;
                NotifyEntry_506ee0(a_item, &slot);
            },
            true);
    }

    std::uint32_t unk00;
    std::uint32_t capacity;
    std::uint32_t freeCount;
    std::uint32_t lastFree;
    Entry_506ee0* sentinel;
    std::uint64_t unk18;
    Entry_506ee0* entries;
};

static_assert(offsetof(Table_506ee0, capacity) == 0x04, "Table_506ee0::capacity");

static_assert(offsetof(Table_506ee0, entries) == 0x20, "Table_506ee0::entries");

struct Owner_506ee0
{
    ~Owner_506ee0();  // compared: 0x506ee0

    std::uint64_t field00;
    Table_506ee0  table;
};

static_assert(offsetof(Owner_506ee0, table) == 0x08, "Owner_506ee0::table");
