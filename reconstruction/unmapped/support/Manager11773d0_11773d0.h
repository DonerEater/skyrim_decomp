// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// FixedStr11773d0, NamedRecord11773d0, RecordSlot11773d0, RefOwner11773d0, OwnerHandle11773d0, Entry11773d0, Queue11773d0, Manager11773d0, g_tombstone11773d0, CheckEntry_1176d20, GetEmptyRecord_1177190, Function11773d0: GUESS(low) STANDIN
// data, unk00, name08, unk08, refCount10, ptr, hash00, unk04, state0C, unk10, owner20, record28, buckets40, capacity48, tombstoneCount4C, entryCount50, unk54, unk58, lock5C, unk60, queue128: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Pooled string member destroyed through the shared string release routine.
struct FixedStr11773d0
{
    ~FixedStr11773d0();  // callee at 0xeb1100

    const char* data;  // 00
};
static_assert(sizeof(FixedStr11773d0) == 0x8, "FixedStr11773d0 size");

// Record holding a leading value and a pooled string name.
struct NamedRecord11773d0
{
    std::uint32_t   unk00;   // 00
    FixedStr11773d0 name08;  // 08
};
static_assert(offsetof(NamedRecord11773d0, name08) == 0x8, "NamedRecord11773d0::name08 offset");
static_assert(sizeof(NamedRecord11773d0) == 0x10, "NamedRecord11773d0 size");

const NamedRecord11773d0& GetEmptyRecord_1177190();  // callee at 0x1177190

// Slot owning an optional heap-allocated NamedRecord11773d0 or the shared empty sentinel.
struct RecordSlot11773d0
{
    // Clears the slot and deletes the previous record if it is neither null nor the empty sentinel.
    void Clear()
    {
        NamedRecord11773d0* const record = ptr;
        ptr = nullptr;
        if (record != &GetEmptyRecord_1177190() && record != nullptr) {
            delete record;
        }
    }

    NamedRecord11773d0* ptr;  // 00
};
static_assert(sizeof(RecordSlot11773d0) == 0x8, "RecordSlot11773d0 size");

// Reference-counted owner destroyed via its virtual destructor when its upper-bit count reaches zero.
class RefOwner11773d0
{
public:
    virtual ~RefOwner11773d0();  // 00

    std::uint64_t unk08;       // 08
    // volatile: atomic reference count updated via interlocked compare-exchange in OwnerHandle11773d0.
    volatile long refCount10;  // 10
};
static_assert(offsetof(RefOwner11773d0, refCount10) == 0x10, "RefOwner11773d0::refCount10 offset");

// Smart handle decrementing the owner reference count in steps of 0x1000.
struct OwnerHandle11773d0
{
    // Releases one reference and deletes the owner when the upper reference count bits become zero.
    ~OwnerHandle11773d0()
    {
        RefOwner11773d0* const owner = ptr;
        if (!owner) {
            return;
        }
        long current = owner->refCount10;
        long next;
        for (;;) {
            const long expected = current;
            next = current - 0x1000;
            // Atomic compare-exchange decrements the upper reference count bits.
            current = _InterlockedCompareExchange(&owner->refCount10, next, expected);
            if (current == expected) {
                break;
            }
        }
        if ((next & 0xFFFFF000u) == 0) {
            delete owner;
        }
    }

    RefOwner11773d0* ptr;  // 00
};
static_assert(sizeof(OwnerHandle11773d0) == 0x8, "OwnerHandle11773d0 size");

// Hash-table entry storing state, owner handle, and optional named record.
struct Entry11773d0
{
    std::uint32_t       hash00;    // 00
    std::uint32_t       unk04;     // 04
    std::uint32_t       unk08;     // 08
    // volatile: entry lifecycle state updated via interlocked compare-exchange in 0x11773d0.
    volatile long       state0C;   // 0C
    std::uint64_t       unk10[2];  // 10
    OwnerHandle11773d0  owner20;   // 20
    RecordSlot11773d0   record28;  // 28
};
static_assert(offsetof(Entry11773d0, state0C) == 0xC, "Entry11773d0::state0C offset");
static_assert(offsetof(Entry11773d0, owner20) == 0x20, "Entry11773d0::owner20 offset");
static_assert(offsetof(Entry11773d0, record28) == 0x28, "Entry11773d0::record28 offset");
static_assert(sizeof(Entry11773d0) == 0x30, "Entry11773d0 size");

// Deferred retirement queue for entries that cannot be removed immediately.
struct Queue11773d0
{
    // Pushes an entry onto the queue selected by a_which.
    void Push(Entry11773d0* a_entry, std::uint32_t a_which);  // callee at 0x1177120

    std::uint64_t unk00;  // 00
};

extern Entry11773d0 g_tombstone11773d0;  // rva: 0x20d3070

bool CheckEntry_1176d20(Entry11773d0* a_entry, RecordSlot11773d0* a_recordSlot);  // callee at 0x1176d20

// Manager holding an open-addressed entry table and a deferred retirement queue.
class Manager11773d0
{
public:
    // Attempts to unlink and destroy a_entry under the table lock, re-queuing it if busy or still live.
    void Function11773d0(Entry11773d0* a_entry, std::uint32_t a_which);  // compared: 0x11773d0

    std::uint8_t   unk00[0x40];       // 00
    Entry11773d0** buckets40;         // 40
    std::uint32_t  capacity48;        // 48
    std::uint32_t  tombstoneCount4C;  // 4C
    std::uint32_t  entryCount50;      // 50
    std::uint32_t  unk54;             // 54
    std::uint32_t  unk58;             // 58
    // volatile: table spin-lock word acquired via interlocked compare-exchange in 0x11773d0.
    volatile long  lock5C;            // 5C
    std::uint8_t   unk60[0xC8];       // 60
    Queue11773d0   queue128;          // 128
};
static_assert(offsetof(Manager11773d0, buckets40) == 0x40, "Manager11773d0::buckets40 offset");
static_assert(offsetof(Manager11773d0, lock5C) == 0x5C, "Manager11773d0::lock5C offset");
static_assert(offsetof(Manager11773d0, queue128) == 0x128, "Manager11773d0::queue128 offset");
