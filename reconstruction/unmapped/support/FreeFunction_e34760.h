// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Heap_e34760, g_globalHeap_e34760, SubObj_e34760, Item_e34760, Entry_e34760, Table_e34760, RefBlock_e34760, TableOwner_e34760, Iterator_e34760, Functione34760: GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Free, Cleanup, Destroy, IsEmpty, GetEntry, Begin, IsEnd, ClearTable, CleanupBase, unk00, sub48, nextInChain, unk08, value, entryCount, sizeMask, refCount, table, refBits10, hash, index, a_ptr, a_index, a_hash, a_owner: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Heap_e34760
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Free(void* a_ptr);
};

extern Heap_e34760* g_globalHeap_e34760;

struct SubObj_e34760
{
    void Cleanup();

    std::uint64_t unk00;
};

struct Item_e34760
{
    void Destroy();

    std::uint8_t unk00[0x48];
    SubObj_e34760 sub48;
};
static_assert(offsetof(Item_e34760, sub48) == 0x48, "Item_e34760::sub48 offset");

struct Entry_e34760
{
    inline bool IsEmpty() const
    {
        return nextInChain == -2;
    }

    std::int64_t nextInChain;
    std::uint64_t unk08[3];
    Item_e34760* value;
};
static_assert(sizeof(Entry_e34760) == 0x28, "Entry_e34760 size");
static_assert(offsetof(Entry_e34760, value) == 0x20, "Entry_e34760::value offset");

struct Table_e34760
{
    inline Entry_e34760& GetEntry(std::uint64_t a_index)
    {
        return reinterpret_cast<Entry_e34760*>(this + 1)[a_index];
    }

    std::uint64_t entryCount;
    std::uint64_t sizeMask;
};
static_assert(sizeof(Table_e34760) == 0x10, "Table_e34760 size");
static_assert(offsetof(Table_e34760, sizeMask) == 0x08, "Table_e34760::sizeMask offset");

struct RefBlock_e34760
{
    std::uint64_t unk00;
    long refCount;
};
static_assert(offsetof(RefBlock_e34760, refCount) == 0x08, "RefBlock_e34760::refCount offset");

struct TableOwner_e34760;

struct Iterator_e34760
{
    inline Iterator_e34760(TableOwner_e34760* a_hash, std::int64_t a_index)
        : hash(a_hash)
        , index(a_index)
    {}

    inline bool IsEnd() const;
    inline void operator++();

    TableOwner_e34760* hash;
    std::int64_t index;
};

struct TableOwner_e34760
{
    void ClearTable();
    void CleanupBase();

    inline Iterator_e34760 Begin()
    {
        if (table == nullptr) {
            return Iterator_e34760(nullptr, 0);
        }
        std::uint64_t idx = 0;
        while (idx <= table->sizeMask) {
            if (!table->GetEntry(idx).IsEmpty()) {
                break;
            }
            ++idx;
        }
        return Iterator_e34760(this, static_cast<std::int64_t>(idx));
    }

    Table_e34760* table;
    std::uint64_t unk08;
    std::uintptr_t refBits10;
};
static_assert(offsetof(TableOwner_e34760, refBits10) == 0x10, "TableOwner_e34760::refBits10 offset");

inline bool Iterator_e34760::IsEnd() const
{
    return hash == nullptr || hash->table == nullptr || index > static_cast<std::int64_t>(hash->table->sizeMask);
}

inline void Iterator_e34760::operator++()
{
    if (index <= static_cast<std::int64_t>(hash->table->sizeMask)) {
        ++index;
        while (static_cast<std::uint64_t>(index) <= hash->table->sizeMask &&
               hash->table->GetEntry(static_cast<std::uint64_t>(index)).IsEmpty()) {
            ++index;
        }
    }
}

// Destroys and frees all non-null table items, clears the hash table, decrements the tagged reference block, and finishes base cleanup.
void Functione34760(TableOwner_e34760* a_owner);  // compared: 0xe34760
