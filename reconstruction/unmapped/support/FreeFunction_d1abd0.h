// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond1abd0, RestoreValue_d0b670, Value_d1abd0, HashEntry_d1abd0, TableData_d1abd0, HashTable_d1abd0, GCNode_d1abd0, Collector_d1abd0, Owner_d1abd0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Collector_d1abd0;

struct Value_d1abd0
{
    std::uint8_t  kind00;  // 00
    std::uint64_t data08;  // 08
    std::uint64_t data10;  // 10
    std::uint64_t data18;  // 18
};
static_assert(sizeof(Value_d1abd0) == 0x20, "Value_d1abd0 size");

struct HashEntry_d1abd0
{
    // Checks whether this hash bucket slot is empty.
    inline bool IsEmpty() const
    {
        return nextInChain00 == -2;
    }

    std::int64_t nextInChain00;  // 00
    void*        key08;          // 08
    Value_d1abd0 value10;        // 10
};
static_assert(offsetof(HashEntry_d1abd0, value10) == 0x10, "HashEntry_d1abd0::value10 offset");
static_assert(sizeof(HashEntry_d1abd0) == 0x30, "HashEntry_d1abd0 size");

struct TableData_d1abd0
{
    std::uint64_t    entryCount00;  // 00
    std::uint64_t    sizeMask08;    // 08
    HashEntry_d1abd0 entries10[1];  // 10
};
static_assert(offsetof(TableData_d1abd0, sizeMask08) == 0x8, "TableData_d1abd0::sizeMask08 offset");
static_assert(offsetof(TableData_d1abd0, entries10) == 0x10, "TableData_d1abd0::entries10 offset");

struct HashTable_d1abd0
{
    struct ConstIterator
    {
        // Constructs an end iterator with no associated hash table.
        inline ConstIterator() :
            hash00(nullptr),
            index08(0)
        {
        }

        // Constructs an iterator positioned at the given bucket index of a hash table.
        inline ConstIterator(const HashTable_d1abd0* a_hash, std::int64_t a_index) :
            hash00(a_hash),
            index08(a_index)
        {
        }

        // Checks whether the iterator has reached the end of the hash table.
        inline bool IsEnd() const
        {
            return hash00 == nullptr || hash00->table00 == nullptr ||
                   index08 > static_cast<std::int64_t>(hash00->table00->sizeMask08);
        }

        // Advances the iterator to the next occupied bucket in the hash table.
        inline void operator++()
        {
            if (index08 <= static_cast<std::int64_t>(hash00->table00->sizeMask08)) {
                ++index08;
                while (static_cast<std::uint64_t>(index08) <= hash00->table00->sizeMask08 &&
                       hash00->table00->entries10[index08].IsEmpty()) {
                    ++index08;
                }
            }
        }

        // Returns a pointer to the value stored in the current bucket.
        inline Value_d1abd0* Value() const
        {
            return &hash00->table00->entries10[index08].value10;
        }

        const HashTable_d1abd0* hash00;   // 00
        std::int64_t            index08;  // 08
    };

    struct Iterator : public ConstIterator
    {
        // Copies a base hash-table iterator into a derived iterator view.
        inline Iterator(const ConstIterator& a_other) :
            ConstIterator(a_other)
        {
        }
    };

    // Returns a base iterator positioned at the first occupied bucket, or an end iterator if unallocated.
    inline ConstIterator BeginConst() const
    {
        if (table00 == nullptr) {
            return ConstIterator();
        }
        std::uint64_t idx = 0;
        while (idx <= table00->sizeMask08 && table00->entries10[idx].IsEmpty()) {
            ++idx;
        }
        return ConstIterator(this, static_cast<std::int64_t>(idx));
    }

    // Returns an iterator positioned at the first occupied bucket.
    inline Iterator Begin() const
    {
        return Iterator(BeginConst());
    }

    TableData_d1abd0* table00;  // 00
};
static_assert(sizeof(HashTable_d1abd0::ConstIterator) == 0x10, "HashTable_d1abd0::ConstIterator size");

struct GCNode_d1abd0
{
    // Tests whether the GC ring membership flag (bit 27) is set in a refcount word.
    static inline bool InRing(std::uint32_t a_refCount)
    {
        return (a_refCount >> 27) & 1;
    }

    std::uint64_t  unk00;       // 00
    GCNode_d1abd0* next08;      // 08
    std::uint32_t  refCount10;  // 10
    GCNode_d1abd0* prev18;      // 18
};
static_assert(offsetof(GCNode_d1abd0, next08) == 0x8, "GCNode_d1abd0::next08 offset");
static_assert(offsetof(GCNode_d1abd0, refCount10) == 0x10, "GCNode_d1abd0::refCount10 offset");
static_assert(offsetof(GCNode_d1abd0, prev18) == 0x18, "GCNode_d1abd0::prev18 offset");

struct Collector_d1abd0
{
    std::uint64_t  unk00[11];  // 00
    GCNode_d1abd0* root58;     // 58
};
static_assert(offsetof(Collector_d1abd0, root58) == 0x58, "Collector_d1abd0::root58 offset");

struct Owner_d1abd0
{
    std::uint64_t    unk00[4];  // 00
    HashTable_d1abd0 hash20;    // 20
    GCNode_d1abd0*   node28;    // 28
    std::uint64_t    unk30[3];  // 30
    Value_d1abd0     val48;     // 48
    Value_d1abd0     val68;     // 68
};
static_assert(offsetof(Owner_d1abd0, hash20) == 0x20, "Owner_d1abd0::hash20 offset");
static_assert(offsetof(Owner_d1abd0, node28) == 0x28, "Owner_d1abd0::node28 offset");
static_assert(offsetof(Owner_d1abd0, val48) == 0x48, "Owner_d1abd0::val48 offset");
static_assert(offsetof(Owner_d1abd0, val68) == 0x68, "Owner_d1abd0::val68 offset");

void RestoreValue_d0b670(Value_d1abd0* a_value, Collector_d1abd0* a_collector);  // callee: 0xd0b670
void Functiond1abd0(Owner_d1abd0* a_self, Collector_d1abd0* a_collector);        // compared: 0xd1abd0
