// Source exposure: mixed (the pinned image listing; CC0-1.0 scaleform iterator and collector patterns).
// Code origin: original reconstruction from the pinned image listing; Iter and CollectChild follow thirdparty/scaleform/GFxFontData_e1a190.h and GASRefCountCollector.h (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: HashTable_dcbda0::Iter, Map_dcbda0::Iter follow GFxFontData_e1a190.h (CC0-1.0); CollectChild and LinkBeforeRoot follow GASRefCountCollector.h (CC0-1.0).
// Functiondcbda0, RefObj_dcbda0, Collector_dcbda0, HashEntry_dcbda0, TableData_dcbda0, HashTable_dcbda0, Map_dcbda0, Owner_dcbda0, BaseDecrement_dcbda0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Collector_dcbda0;

struct RefObj_dcbda0
{
    static constexpr std::uint32_t kInRing = 0x08000000u;

    // Returns whether bit 27 (collector ring membership) is set in a_refCount.
    inline bool IsInRing(std::uint32_t a_refCount) const { return (a_refCount >> 27) & 1; }

    // Decrements the reference count and returns the updated value.
    inline std::uint32_t DropReference() { return --refCount; }

    // Links this node into the collector ring just before the current root.
    inline void LinkBeforeRoot(Collector_dcbda0* a_collector);

    std::uint64_t unk00;     // 00
    RefObj_dcbda0* prev08;   // 08
    std::uint32_t refCount;  // 10
    std::uint32_t unk14;     // 14
    RefObj_dcbda0* next18;   // 18
};
static_assert(offsetof(RefObj_dcbda0, prev08) == 0x08, "RefObj_dcbda0::prev08 offset");
static_assert(offsetof(RefObj_dcbda0, refCount) == 0x10, "RefObj_dcbda0::refCount offset");
static_assert(offsetof(RefObj_dcbda0, next18) == 0x18, "RefObj_dcbda0::next18 offset");

struct Collector_dcbda0
{
    // Decrements a_child's reference count and inserts it into the collector ring if not already present.
    inline void CollectChild(RefObj_dcbda0* a_child)
    {
        a_child->DropReference();
        if (!a_child->IsInRing(a_child->refCount)) {
            a_child->LinkBeforeRoot(this);
            root58 = a_child;
            a_child->refCount |= RefObj_dcbda0::kInRing;
        }
    }

    std::uint8_t unk00[0x58];  // 00
    RefObj_dcbda0* root58;     // 58
};
static_assert(offsetof(Collector_dcbda0, root58) == 0x58, "Collector_dcbda0::root58 offset");

// Links this node into the collector ring just before the current root.
inline void RefObj_dcbda0::LinkBeforeRoot(Collector_dcbda0* a_collector)
{
    next18 = a_collector->root58->prev08->next18;
    prev08 = a_collector->root58->prev08;
    a_collector->root58->prev08->next18 = this;
    a_collector->root58->prev08 = this;
}

struct HashEntry_dcbda0
{
    // Returns true when this hash table slot is empty.
    inline bool IsEmpty() const { return nextInChain == -2; }

    std::int64_t nextInChain;  // 00
    std::uint64_t unk08;       // 08
    std::uint64_t unk10;       // 10
    RefObj_dcbda0* value;      // 18
};
static_assert(sizeof(HashEntry_dcbda0) == 0x20, "HashEntry_dcbda0 size");

struct TableData_dcbda0
{
    std::uint64_t entryCount;     // 00
    std::uint64_t sizeMask;       // 08
    HashEntry_dcbda0 entries[1];  // 10
};
static_assert(offsetof(TableData_dcbda0, sizeMask) == 0x08, "TableData_dcbda0::sizeMask offset");
static_assert(offsetof(TableData_dcbda0, entries) == 0x10, "TableData_dcbda0::entries offset");

struct HashTable_dcbda0
{
    struct Iter
    {
        Iter() : table(nullptr), index(0) {}
        Iter(HashTable_dcbda0* a_table, std::int64_t a_index) : table(a_table), index(a_index) {}

        // Returns true when the iterator has passed the last valid slot.
        inline bool IsEnd() const
        {
            return !table || !table->data || index > static_cast<std::int64_t>(table->data->sizeMask);
        }

        // Returns a reference to the current entry.
        inline HashEntry_dcbda0& operator*() const { return table->data->entries[index]; }

        // Advances the iterator to the next occupied hash table entry.
        inline void operator++()
        {
            if (index <= static_cast<std::int64_t>(table->data->sizeMask)) {
                ++index;
                while (static_cast<std::uint64_t>(index) <= table->data->sizeMask &&
                       table->data->entries[index].IsEmpty()) {
                    ++index;
                }
            }
        }

        HashTable_dcbda0* table;  // 00
        std::int64_t index;       // 08
    };

    // Returns an iterator positioned at the first occupied entry, or an empty iterator.
    inline Iter Begin()
    {
        if (!data) {
            return Iter();
        }
        std::uint64_t idx = 0;
        while (idx <= data->sizeMask && data->entries[idx].IsEmpty()) {
            ++idx;
        }
        return Iter(this, static_cast<std::int64_t>(idx));
    }

    TableData_dcbda0* data;  // 00
};
static_assert(sizeof(HashTable_dcbda0::Iter) == 0x10, "HashTable_dcbda0::Iter size");

struct Map_dcbda0
{
    struct Iter : public HashTable_dcbda0::Iter
    {
        Iter() = default;
        Iter(const HashTable_dcbda0::Iter& a_other) : HashTable_dcbda0::Iter(a_other) {}
    };

    // Returns an iterator positioned at the first occupied entry in the underlying table.
    inline Iter Begin() { return Iter(hash.Begin()); }

    HashTable_dcbda0 hash;  // 00
};

struct Owner_dcbda0
{
    std::uint8_t unk00[0x70];  // 00
    Map_dcbda0 map70;          // 70
};
static_assert(offsetof(Owner_dcbda0, map70) == 0x70, "Owner_dcbda0::map70 offset");

void BaseDecrement_dcbda0(Owner_dcbda0* a_self, Collector_dcbda0* a_collector);  // callee at 0xd0fbb0

void Functiondcbda0(Owner_dcbda0* a_self, Collector_dcbda0* a_collector);  // compared: 0xdcbda0
