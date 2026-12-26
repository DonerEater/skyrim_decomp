// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function2102a0, MemMgr_2102a0, g_memMgr_2102a0, g_memState_2102a0, g_nextId_2102a0, HashCalc_2102a0, Item_2102a0, Entry_2102a0, Table_2102a0, TableOwner_2102a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MemMgr_2102a0 {
public:
    void SetUpOnce(std::uint32_t* state);
    void* Allocate(std::size_t size, std::int32_t alignment, bool alignmentRequired);
};

extern MemMgr_2102a0 g_memMgr_2102a0;
extern std::uint32_t g_memState_2102a0;
extern std::uint32_t g_nextId_2102a0;

struct HashCalc_2102a0 {
    void Hash64(std::uint64_t val);

    std::uint32_t hash;
};

struct Item_2102a0 {
    static void* operator new(std::size_t size)
    {
        if (g_memState_2102a0 != 2) {
            g_memMgr_2102a0.SetUpOnce(&g_memState_2102a0);
        }
        return g_memMgr_2102a0.Allocate(size, 0, false);
    }

    Item_2102a0(std::uint64_t key, void* arg2, bool flag, std::uint32_t id);

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
};
static_assert(sizeof(Item_2102a0) == 0x38, "Item_2102a0 size");

struct Entry_2102a0 {
    std::uint64_t key;
    Item_2102a0* value;
    Entry_2102a0* next;
};
static_assert(sizeof(Entry_2102a0) == 0x18, "Entry_2102a0 size");

struct Table_2102a0 {
    bool Insert(const std::uint64_t& key, Item_2102a0* const& val, bool& outInserted);

    bool SetAt(const std::uint64_t& key, Item_2102a0* val)
    {
        bool inserted;
        return Insert(key, val, inserted);
    }

    Entry_2102a0* FindEntry(const std::uint64_t& key) const
    {
        HashCalc_2102a0 calc;
        calc.Hash64(key);
        if (entries) {
            Entry_2102a0* cur = &entries[calc.hash & (capacity - 1)];
            if (cur->next) {
                std::uint64_t target = key;
                do {
                    if (cur->key == target) {
                        return cur;
                    }
                    cur = cur->next;
                } while (cur != sentinel);
            }
        }
        return nullptr;
    }

    std::uint32_t unk00;
    std::uint32_t capacity;
    std::uint64_t unk08;
    Entry_2102a0* sentinel;
    std::uint64_t unk18;
    Entry_2102a0* entries;
};
static_assert(offsetof(Table_2102a0, capacity) == 0x04, "capacity offset");
static_assert(offsetof(Table_2102a0, sentinel) == 0x10, "sentinel offset");
static_assert(offsetof(Table_2102a0, entries) == 0x20, "entries offset");

struct TableOwner_2102a0 {
    std::uint64_t unk00;
    Table_2102a0 table;
};
static_assert(offsetof(TableOwner_2102a0, table) == 0x08, "table offset");

Item_2102a0* Function2102a0(TableOwner_2102a0* owner, const std::uint64_t* key, void* arg2, bool flag);
