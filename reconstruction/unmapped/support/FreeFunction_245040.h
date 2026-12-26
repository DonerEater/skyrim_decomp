// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x51e230 (unmapped/support/FreeFunction_51e230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// RefObj_245040, RefPtr_245040, Item_245040, Entry_245040, Table_245040, Owner_245040, NotifyEntry_245040, FreeEntries_245040: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefObj_245040
{
    static constexpr long kRefCountStep = 0x1000;
    static constexpr std::uint32_t kRefCountMask = 0xFFFFF000u;

    virtual ~RefObj_245040();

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

static_assert(offsetof(RefObj_245040, refCount) == 0x10, "RefObj_245040::refCount");

struct RefPtr_245040
{
    inline ~RefPtr_245040()
    {
        if (ptr != nullptr) {
            ptr->DecRef();
        }
    }

    RefObj_245040* ptr;
};

struct Item_245040
{
    std::uint8_t  unk00[0x20];
    RefPtr_245040 ref;
    std::uint64_t unk28;
};

static_assert(offsetof(Item_245040, ref) == 0x20, "Item_245040::ref");

static_assert(sizeof(Item_245040) == 0x30, "Item_245040 size");

// noexcept: target EH metadata starts state 0 at FreeEntries_245040 without an entry for NotifyEntry_245040.
void NotifyEntry_245040(Item_245040* a_item, Item_245040** a_slot) noexcept;

void FreeEntries_245040(void* a_entries);

struct Entry_245040
{
    Item_245040*  item;
    Entry_245040* next;
};

static_assert(sizeof(Entry_245040) == 0x10, "Entry_245040 size");

struct Table_245040
{
    template <class Visitor>
    inline void ClearEachImpl(Visitor a_visit, bool a_releaseStorage)
    {
        Entry_245040* entry = entries;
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
                FreeEntries_245040(entries);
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
        ClearEachImpl([](Item_245040* a_item) { delete a_item; }, false);
    }

    inline ~Table_245040()
    {
        ClearEachImpl(
            [](Item_245040* a_item) {
                Item_245040* slot = a_item;
                NotifyEntry_245040(a_item, &slot);
            },
            true);
    }

    std::uint32_t unk00;
    std::uint32_t capacity;
    std::uint32_t freeCount;
    std::uint32_t lastFree;
    Entry_245040* sentinel;
    std::uint64_t unk18;
    Entry_245040* entries;
};

static_assert(offsetof(Table_245040, capacity) == 0x04, "Table_245040::capacity");

static_assert(offsetof(Table_245040, entries) == 0x20, "Table_245040::entries");

struct Owner_245040
{
    ~Owner_245040();  // compared: 0x245040

    std::uint64_t field00;
    Table_245040  table;
};

static_assert(offsetof(Owner_245040, table) == 0x08, "Owner_245040::table");
