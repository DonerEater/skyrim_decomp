// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator_aefb90, g_allocator_aefb90, Item_aefb90, ItemArray_aefb90, Context_aefb90, Node_aefb90, BuildItems_aefb90, ClassCollector_aefb90: GUESS(low)
#pragma once

#include <cstdint>

class Allocator_aefb90
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void BufFree(void* a_ptr, std::int32_t a_bytes);
};

extern Allocator_aefb90 g_allocator_aefb90;

struct Item_aefb90
{
    std::uint64_t head;       // 00
    std::uint8_t  unk08[0x88]; // 08
};

struct ItemArray_aefb90
{
    // Initializes an empty non-owning array.
    ItemArray_aefb90()
        : data(nullptr)
        , size(0)
        , capacityAndFlags(static_cast<std::int32_t>(0x80000000u))
    {
    }

    // Releases owned heap storage.
    ~ItemArray_aefb90()
    {
        size = 0;
        if ((capacityAndFlags & 0x80000000) == 0) {
            Allocator_aefb90* alloc = &g_allocator_aefb90;
            alloc->BufFree(data, (capacityAndFlags & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(Item_aefb90)));
        }
    }

    Item_aefb90* data;             // 00
    std::int32_t size;             // 08
    std::int32_t capacityAndFlags; // 0C
};

struct Context_aefb90
{
    std::uint64_t unk00; // 00
};

struct Node_aefb90
{
    std::uint8_t      unk00[0x98]; // 00
    ItemArray_aefb90* cachedItems; // 98
};

void BuildItems_aefb90(Context_aefb90* a_ctx, Node_aefb90* a_node, std::uint32_t a_flags, ItemArray_aefb90* a_out, void* a_unused);

class ClassCollector_aefb90
{
public:
    void CollectParents(ItemArray_aefb90* a_items, void* a_out);
    void Collect(Context_aefb90* a_ctx, Node_aefb90* a_node, std::uint32_t a_flags, void* a_out);

    std::uint64_t unk00; // 00
};
