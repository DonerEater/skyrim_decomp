// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function42a910, RefObj_42a910, Item_42a910, Entry_42a910, BaseTable_42a910, Table_42a910, Call_42f0b0, Call_42ede0, Free_42c7b0, unk08, bits10, unk00, ref20, ptr28, item, next, capacity, freeCount, freeIdx, unk18, entries, ClearEach, ClearItems, ClearAndFree, Release, a_self, a_ptr, a_item, a_itemPtr, a_functor, a_freeMemory: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

void Call_42f0b0(void* a_ptr);                         // callee at 0x42f0b0
void Call_42ede0(void* a_item, void** a_itemPtr);      // callee at 0x42ede0
void Free_42c7b0(void* a_ptr);                         // callee at 0x42c7b0

class RefObj_42a910
{
public:
    virtual ~RefObj_42a910();  // +0x00

    void Release()
    {
        long observed = bits10;
        long expected;
        long desired;
        do {
            expected = observed;
            desired = expected - 0x1000;
            // Preserve low tag bits while atomically decrementing the shared reference count.
            observed = _InterlockedCompareExchange(&bits10, desired, expected);
        } while (observed != expected);
        if ((static_cast<std::uint32_t>(desired) & 0xFFFFF000u) == 0u) {
            delete this;
        }
    }

    std::uint64_t unk08;   // 08
    // volatile: updated atomically via compare-exchange
    volatile long bits10;  // 10
};
static_assert(offsetof(RefObj_42a910, bits10) == 0x10, "RefObj_42a910::bits10 offset");

struct Item_42a910
{
    ~Item_42a910()
    {
        Call_42f0b0(ptr28);
        if (ref20) {
            ref20->Release();
        }
    }

    std::uint64_t  unk00[4];  // 00..1F
    RefObj_42a910* ref20;     // 20
    void*          ptr28;     // 28
};
static_assert(offsetof(Item_42a910, ref20) == 0x20, "Item_42a910::ref20 offset");
static_assert(offsetof(Item_42a910, ptr28) == 0x28, "Item_42a910::ptr28 offset");
static_assert(sizeof(Item_42a910) == 0x30, "Item_42a910 size");

struct Entry_42a910
{
    Item_42a910*  item;  // 00
    Entry_42a910* next;  // 08
};
static_assert(sizeof(Entry_42a910) == 0x10, "Entry_42a910 size");

struct BaseTable_42a910
{
    template <class F>
    void ClearEach(F a_functor, bool a_freeMemory)
    {
        Entry_42a910* entry = entries;
        if (entry) {
            std::uint32_t count = capacity;
            while (count != 0u) {
                --count;
                if (entry->next) {
                    a_functor(entry->item);
                    entry->next = nullptr;
                }
                ++entry;
            }
            if (a_freeMemory) {
                Free_42c7b0(entries);
                entries = nullptr;
                capacity = 0u;
            }
        } else {
            capacity = 0u;
        }
        freeCount = capacity;
        freeIdx = capacity;
    }

    std::uint32_t unk00[3];   // 00..0B
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t freeIdx;    // 14
    std::uint64_t unk18[2];   // 18..27
    Entry_42a910* entries;    // 28
};
static_assert(offsetof(BaseTable_42a910, capacity) == 0x0C, "BaseTable_42a910::capacity offset");
static_assert(offsetof(BaseTable_42a910, freeCount) == 0x10, "BaseTable_42a910::freeCount offset");
static_assert(offsetof(BaseTable_42a910, freeIdx) == 0x14, "BaseTable_42a910::freeIdx offset");
static_assert(offsetof(BaseTable_42a910, entries) == 0x28, "BaseTable_42a910::entries offset");

struct Table_42a910 : BaseTable_42a910
{
    void ClearItems()
    {
        ClearEach([](Item_42a910* a_item) { delete a_item; }, false);
    }

    // noexcept: destructor unwind state terminates on throw
    void ClearAndFree() noexcept
    {
        ClearEach(
            [](Item_42a910* a_item) {
                void* key = a_item;
                Call_42ede0(key, &key);
            },
            true);
        capacity = 0u;
        freeCount = 0u;
        freeIdx = 0u;
    }
};

// noexcept: destructor unwind state terminates on throw
void Function42a910(Table_42a910* a_self) noexcept;  // compared: 0x42a910
