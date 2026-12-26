// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionee5570, MemMgr_ee5570, g_memMgrState_ee5570, g_memMgr_ee5570, Item_ee5570, Table_ee5570, g_table_ee5570: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr_ee5570 {
    void SetUpOnce(std::uint32_t* state);                                           // callee: 0xcde810
    void* Allocate(std::size_t size, std::int32_t align, bool alignmentRequired);   // callee: 0xcde250

    std::uint8_t unk00;
};

extern std::uint32_t g_memMgrState_ee5570;  // global: 0x369ac98
extern MemMgr_ee5570 g_memMgr_ee5570;       // global: 0x369a810

struct Item_ee5570 {
    static void* operator new(std::size_t size)
    {
        if (g_memMgrState_ee5570 != 2) {
            g_memMgr_ee5570.SetUpOnce(&g_memMgrState_ee5570);
        }
        return g_memMgr_ee5570.Allocate(size, 0, false);
    }

    Item_ee5570* next00;
    const void* key08;
    void* value10;
};
static_assert(sizeof(Item_ee5570) == 0x18, "Item_ee5570 size");

struct Table_ee5570 {
    virtual ~Table_ee5570();
    virtual std::uint32_t KeyToHashIndex(const void* key) const;
    virtual bool IsKeysEqual(const void* key1, const void* key2) const;
    virtual void SetValue(Item_ee5570* item, const void* key, void* value);

    void SetAt(const void* key, void* value)
    {
        const std::uint32_t hash = KeyToHashIndex(key);
        Item_ee5570* item = buckets10[hash];
        while (item != nullptr) {
            if (IsKeysEqual(key, item->key08)) {
                if (!keepExistingKey20) {
                    item->key08 = key;
                }
                item->value10 = value;
                return;
            }
            item = item->next00;
        }

        Item_ee5570* const newItem = new Item_ee5570();
        SetValue(newItem, key, value);
        newItem->next00 = buckets10[hash];
        buckets10[hash] = newItem;
        ++count18;
    }

    std::uint32_t hashSize08;
    std::uint32_t unk0C;
    Item_ee5570** buckets10;
    std::uint32_t count18;
    std::uint32_t unk1C;
    bool keepExistingKey20;
};
static_assert(offsetof(Table_ee5570, buckets10) == 0x10, "Table_ee5570::buckets10 offset");
static_assert(offsetof(Table_ee5570, count18) == 0x18, "Table_ee5570::count18 offset");
static_assert(offsetof(Table_ee5570, keepExistingKey20) == 0x20, "Table_ee5570::keepExistingKey20 offset");

extern Table_ee5570* g_table_ee5570;  // global: 0x331c500

std::uint32_t Functionee5570(const void* key, void* value);  // compared: 0xee5570
