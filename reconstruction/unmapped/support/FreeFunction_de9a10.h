// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// EnterCriticalSection, LeaveCriticalSection: OBSERVED; Win32 kernel32 imports
// Functionde9a10, CritSec_de9a10, Locker_de9a10, MetricCounters_de9a10, Owner_de9a10, Visitor_de9a10, Node_de9a10, Visit_de6330, Entry_de9a10, Table_de9a10, HashIter_de9a10, HashSet_de9a10, AccumulateMetric_debb00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CritSec_de9a10
{
    void*        debugInfo00;       // 00
    std::int32_t lockCount08;       // 08
    std::int32_t recursionCount0C;  // 0C
    void*        owningThread10;    // 10
    void*        lockSemaphore18;   // 18
    std::size_t  spinCount20;       // 20
};
static_assert(sizeof(CritSec_de9a10) == 0x28, "CritSec_de9a10 size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CritSec_de9a10* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CritSec_de9a10* a_section);

struct Locker_de9a10
{
    CritSec_de9a10* lock;  // 00

    // Acquires a_lock on entry.
    explicit Locker_de9a10(CritSec_de9a10* a_lock) : lock(a_lock)
    {
        EnterCriticalSection(lock);
    }

    // Releases the held critical section on scope exit.
    ~Locker_de9a10()
    {
        LeaveCriticalSection(lock);
    }
};

struct MetricCounters_de9a10;
struct Owner_de9a10;

struct Visitor_de9a10
{
    MetricCounters_de9a10* counters00;  // 00
    Owner_de9a10*          owner08;     // 08
};
static_assert(sizeof(Visitor_de9a10) == 0x10, "Visitor_de9a10 size");

struct Node_de9a10
{
    void Visit_de6330(Visitor_de9a10* a_visitor);  // callee: 0xde6330

    std::uint64_t unk00[2];      // 00
    std::uint64_t key10;         // 10
    std::int32_t  start18;       // 18
    std::uint32_t unk1C;         // 1C
    std::int32_t  end20;         // 20
    std::uint32_t unk24;         // 24
    std::uint64_t unk28;         // 28
    Node_de9a10** children30;    // 30
    std::size_t   childCount38;  // 38
};
static_assert(offsetof(Node_de9a10, key10) == 0x10, "Node_de9a10::key10 offset");
static_assert(offsetof(Node_de9a10, start18) == 0x18, "Node_de9a10::start18 offset");
static_assert(offsetof(Node_de9a10, end20) == 0x20, "Node_de9a10::end20 offset");
static_assert(offsetof(Node_de9a10, children30) == 0x30, "Node_de9a10::children30 offset");
static_assert(offsetof(Node_de9a10, childCount38) == 0x38, "Node_de9a10::childCount38 offset");

struct Entry_de9a10
{
    std::int64_t  next;     // 00
    std::uint64_t unk08[2]; // 08
    std::uint64_t key18;    // 18
    std::uint64_t unk20;    // 20
    std::int32_t  delta28;  // 28
    std::uint32_t unk2C;    // 2C
};
static_assert(sizeof(Entry_de9a10) == 0x30, "Entry_de9a10 size");
static_assert(offsetof(Entry_de9a10, key18) == 0x18, "Entry_de9a10::key18 offset");
static_assert(offsetof(Entry_de9a10, delta28) == 0x28, "Entry_de9a10::delta28 offset");

struct Table_de9a10
{
    std::uint64_t entryCount;  // 00
    std::uint64_t sizeMask;    // 08
    Entry_de9a10  entries[1];  // 10
};
static_assert(offsetof(Table_de9a10, sizeMask) == 0x08, "Table_de9a10::sizeMask offset");
static_assert(offsetof(Table_de9a10, entries) == 0x10, "Table_de9a10::entries offset");

struct HashSet_de9a10;

struct HashIter_de9a10
{
    HashSet_de9a10* set;    // 00
    std::int64_t    index;  // 08

    bool IsEnd() const;
    const Entry_de9a10& Entry() const;
    void Next();
};

struct HashSet_de9a10
{
    Table_de9a10* table;  // 00

    // Returns an iterator pointing to the first occupied bucket, or an end iterator when empty.
    HashIter_de9a10 Begin()
    {
        if (!table) {
            return HashIter_de9a10{ nullptr, 0 };
        }
        std::uint64_t idx = 0;
        while (idx <= table->sizeMask && table->entries[idx].next == -2) {
            ++idx;
        }
        return HashIter_de9a10{ this, static_cast<std::int64_t>(idx) };
    }
};

// Returns true when the iterator has reached the end of its hash set.
inline bool HashIter_de9a10::IsEnd() const
{
    return !set || !set->table || index > static_cast<std::int64_t>(set->table->sizeMask);
}

// Returns the current occupied hash-table entry.
inline const Entry_de9a10& HashIter_de9a10::Entry() const
{
    return set->table->entries[index];
}

// Advances the iterator to the next occupied bucket.
inline void HashIter_de9a10::Next()
{
    const std::uint64_t mask = set->table->sizeMask;
    if (index <= static_cast<std::int64_t>(mask)) {
        ++index;
        while (static_cast<std::uint64_t>(index) <= mask && set->table->entries[index].next == -2) {
            ++index;
        }
    }
}

struct Owner_de9a10
{
    std::uint64_t  unk00[2];      // 00
    HashSet_de9a10 entries10;     // 10
    std::uint64_t  unk18[4];      // 18
    Node_de9a10**  items38;       // 38
    std::size_t    itemsCount40;  // 40
    std::uint64_t  unk48[5];      // 48
    CritSec_de9a10 lock70;        // 70
};
static_assert(offsetof(Owner_de9a10, entries10) == 0x10, "Owner_de9a10::entries10 offset");
static_assert(offsetof(Owner_de9a10, items38) == 0x38, "Owner_de9a10::items38 offset");
static_assert(offsetof(Owner_de9a10, itemsCount40) == 0x40, "Owner_de9a10::itemsCount40 offset");
static_assert(offsetof(Owner_de9a10, lock70) == 0x70, "Owner_de9a10::lock70 offset");

void AccumulateMetric_debb00(Owner_de9a10* a_owner, std::uint64_t a_key, std::int32_t a_delta,
                             MetricCounters_de9a10* a_counters);  // callee: 0xdebb00
void Functionde9a10(Owner_de9a10* a_self, MetricCounters_de9a10* a_counters);  // compared: 0xde9a10
