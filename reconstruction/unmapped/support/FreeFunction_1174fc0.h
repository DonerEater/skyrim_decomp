// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x51e230 (unmapped/support/FreeFunction_51e230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// RefObj_1174fc0, RefPtr_1174fc0, Item_1174fc0, Entry_1174fc0, Table_1174fc0, Owner_1174fc0, NotifyEntry_1174fc0, FreeEntries_1174fc0: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefObj_1174fc0
{
    static constexpr long kRefCountStep = 0x1000;
    static constexpr std::uint32_t kRefCountMask = 0xFFFFF000u;

    virtual ~RefObj_1174fc0();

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

static_assert(offsetof(RefObj_1174fc0, refCount) == 0x10, "RefObj_1174fc0::refCount");

struct RefPtr_1174fc0
{
    inline ~RefPtr_1174fc0()
    {
        if (ptr != nullptr) {
            ptr->DecRef();
        }
    }

    RefObj_1174fc0* ptr;
};

struct Item_1174fc0
{
    std::uint8_t  unk00[0x20];
    RefPtr_1174fc0 ref;
    std::uint64_t unk28;
};

static_assert(offsetof(Item_1174fc0, ref) == 0x20, "Item_1174fc0::ref");

static_assert(sizeof(Item_1174fc0) == 0x30, "Item_1174fc0 size");

// noexcept: target EH metadata starts state 0 at FreeEntries_1174fc0 without an entry for NotifyEntry_1174fc0.
void NotifyEntry_1174fc0(Item_1174fc0* a_item, Item_1174fc0** a_slot) noexcept;

void FreeEntries_1174fc0(void* a_entries);

struct Entry_1174fc0
{
    Item_1174fc0*  item;
    Entry_1174fc0* next;
};

static_assert(sizeof(Entry_1174fc0) == 0x10, "Entry_1174fc0 size");

struct Table_1174fc0
{
    template <class Visitor>
    inline void ClearEachImpl(Visitor a_visit, bool a_releaseStorage)
    {
        Entry_1174fc0* entry = entries;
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
                FreeEntries_1174fc0(entries);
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
        ClearEachImpl([](Item_1174fc0* a_item) { delete a_item; }, false);
    }

    inline ~Table_1174fc0()
    {
        ClearEachImpl(
            [](Item_1174fc0* a_item) {
                Item_1174fc0* slot = a_item;
                NotifyEntry_1174fc0(a_item, &slot);
            },
            true);
    }

    std::uint32_t unk00;
    std::uint32_t capacity;
    std::uint32_t freeCount;
    std::uint32_t lastFree;
    Entry_1174fc0* sentinel;
    std::uint64_t unk18;
    Entry_1174fc0* entries;
};

static_assert(offsetof(Table_1174fc0, capacity) == 0x04, "Table_1174fc0::capacity");

static_assert(offsetof(Table_1174fc0, entries) == 0x20, "Table_1174fc0::entries");

struct Owner_1174fc0
{
    ~Owner_1174fc0();  // compared: 0x1174fc0

    std::uint64_t field00;
    Table_1174fc0  table;
};

static_assert(offsetof(Owner_1174fc0, table) == 0x08, "Owner_1174fc0::table");
