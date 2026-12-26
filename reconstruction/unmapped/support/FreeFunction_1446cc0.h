// Source exposure: mixed (this project's unit for 0x12dd9e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Item_1446cc0, Entry_1446cc0, EntryVec_1446cc0, LockObj_1446cc0, Slot_1446cc0, Queue_1446cc0, Holder_1446cc0: GUESS(low) STANDIN
// VFunc00, Release_1446cc0, VFunc10, unk00, unk0C, VFunc08, VFunc18, VFunc20, VFunc28, a_unk1, unk08, unk38, unk40, Lock_1446cc0, a_lock, Unlock_1446cc0, a_entry, Function1446cc0, a_holder, value, queue, slot, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, a_other, item, lock, entries, current, slots, _Emplace_reallocate, first, second, push_back, move: GUESS(low)
#pragma once

#include "unmapped/support/HookedVectorAllocator_1263b90.h"

#include <cstddef>
#include <cstdint>
#include <utility>
#include <vector>

struct Item_1446cc0
{
    virtual void VFunc00();
    virtual void Release_1446cc0();
    virtual void* VFunc10();
};

// guess: an item that is handed on; who takes it over empties the entry.
struct Entry_1446cc0
{
    Entry_1446cc0(Entry_1446cc0&& a_other) :
        item(a_other.item),
        unk08(a_other.unk08)
    {
        a_other.item = nullptr;
        a_other.unk08 = 0;
    }
    ~Entry_1446cc0();

    Item_1446cc0* item;   // 00
    std::uint64_t unk08;  // 08
};

using EntryVec_1446cc0 = std::vector<Entry_1446cc0, HookedVectorAllocator<Entry_1446cc0>>;

// The members of the system's critical section.
struct LockObj_1446cc0
{
    void*          debugInfo;       // 00
    long           lockCount;       // 08
    long           recursionCount;  // 0C
    void*          owningThread;    // 10
    void*          lockSemaphore;   // 18
    std::uintptr_t spinCount;       // 20
};

void Lock_1446cc0(LockObj_1446cc0* a_lock);

void Unlock_1446cc0(LockObj_1446cc0* a_lock);

struct Slot_1446cc0
{
    LockObj_1446cc0  lock;     // 00
    EntryVec_1446cc0 entries;  // 28
};

// guess: two lists of items; the index tells which one takes new items.
struct Queue_1446cc0
{
    std::uint64_t unk00;     // 00
    std::int32_t  current;   // 08
    std::uint32_t unk0C;     // 0C
    Slot_1446cc0  slots[2];  // 10
};

struct Holder_1446cc0
{
    virtual void VFunc00();
    virtual void VFunc08();
    virtual void VFunc10();
    virtual void VFunc18();
    virtual void VFunc20();
    virtual void VFunc28(void* a_unk1);

    std::uint64_t  unk08[6];  // 08
    void*          unk38;     // 38
    std::uint64_t  unk40[2];  // 40
    Queue_1446cc0* queue;     // 50
};

// noinline: the target calls this copy out of line, at 0x12dbc10.
template <>
template <>
Entry_1446cc0* EntryVec_1446cc0::_Emplace_reallocate<Entry_1446cc0>(Entry_1446cc0* const, Entry_1446cc0&&);

void Function1446cc0(Holder_1446cc0* a_holder, Entry_1446cc0* a_entry);
