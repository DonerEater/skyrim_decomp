// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TypeFilter_ac0c90, Allocator_ac0c90, Item_ac0c90, ItemList_ac0c90, CacheNode_ac0c90, TypeCache_ac0c90, ItemMap_ac0c90, CollectMarked, Clear, Insert, GetNode, ArrayReserveMore_ac0c90, g_allocator_ac0c90, unk00, type, data, size, capacityAndFlags, marked, items, unk20, cache, a_outMap, a_outList, a_alloc, a_key, a_val, a_type, a_list, a_elemSize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Allocator passed to map and array growth helpers.
struct Allocator_ac0c90
{
    std::uint64_t unk00;  // 00
};

extern Allocator_ac0c90 g_allocator_ac0c90;  // external: 0x20bce08

// Entry carrying a type pointer at offset 0.
struct Item_ac0c90
{
    const void* type;  // 00
};

// Dynamic array of item pointers.
struct ItemList_ac0c90
{
    Item_ac0c90** data;              // 00
    std::int32_t  size;              // 08
    std::int32_t  capacityAndFlags;  // 0C
};
static_assert(sizeof(ItemList_ac0c90) == 0x10, "ItemList_ac0c90 size");

// Cache entry holding a boolean flag at offset 0x3C.
struct CacheNode_ac0c90
{
    std::uint8_t unk00[0x3C];  // 00
    std::uint8_t marked;       // 3C
};
static_assert(offsetof(CacheNode_ac0c90, marked) == 0x3C, "CacheNode_ac0c90::marked offset");

// Lookup cache mapping type pointers to cache nodes.
class TypeCache_ac0c90
{
public:
    const CacheNode_ac0c90* GetNode(const void* a_type) const;  // external: 0xac2720
};

// Map populated with marked items.
class ItemMap_ac0c90
{
public:
    void Clear();                                                                        // external: 0xaa6680
    void Insert(Allocator_ac0c90* a_alloc, Item_ac0c90* a_key, std::int64_t a_val);      // external: 0xaa6a60
};

void ArrayReserveMore_ac0c90(Allocator_ac0c90* a_alloc, ItemList_ac0c90* a_list, std::int32_t a_elemSize);  // external: 0xaa3780

// Collects all items whose cached type node has its marked flag set.
class TypeFilter_ac0c90
{
public:
    void CollectMarked(ItemMap_ac0c90* a_outMap, ItemList_ac0c90* a_outList) const;  // compared: 0xac0c90

    std::uint8_t      unk00[0x10];   // 00
    ItemList_ac0c90   items;         // 10
    std::uint8_t      unk20[0xC0];   // 20
    TypeCache_ac0c90* cache;         // E0
};
static_assert(offsetof(TypeFilter_ac0c90, items) == 0x10, "TypeFilter_ac0c90::items offset");
static_assert(offsetof(TypeFilter_ac0c90, cache) == 0xE0, "TypeFilter_ac0c90::cache offset");
