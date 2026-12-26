// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Vec3_55b4c0, Item_55b4c0, IndexEntry_55b4c0, HeapAlloc_55b4c0, ArrayBase_55b4c0, ItemArray_55b4c0, IndexArray_55b4c0, Owner_55b4c0: STANDIN GUESS(low)
// Allocate_ce0cd0, Reallocate_ce0d50, Free_ce0ed0, Swap_55bd90, Sort_55bca0, Sort, Resize, QBuffer, Reorder, Function55b4c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_55b4c0
{
    Vec3_55b4c0(const Vec3_55b4c0& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_55b4c0) == 0x0C, "Vec3_55b4c0 size");

struct Item_55b4c0
{
    std::uint64_t lo00;  // 00
    std::uint64_t hi08;  // 08
};
static_assert(sizeof(Item_55b4c0) == 0x10, "Item_55b4c0 size");

struct IndexEntry_55b4c0
{
    float         key00;    // 00
    std::uint32_t index04;  // 04
};
static_assert(sizeof(IndexEntry_55b4c0) == 0x08, "IndexEntry_55b4c0 size");

class HeapAlloc_55b4c0
{
public:
    HeapAlloc_55b4c0();   // external: 0xce0cb0
    ~HeapAlloc_55b4c0();  // external: 0xce0f30

    bool Allocate_ce0cd0(std::uint32_t a_count, std::uint32_t a_elemSize);
    bool Reallocate_ce0d50(std::uint32_t a_newCap, std::uint32_t a_curSize, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_elemSize);
    void Free_ce0ed0();

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(HeapAlloc_55b4c0) == 0x10, "HeapAlloc_55b4c0 size");

class ArrayBase_55b4c0
{
public:
    ArrayBase_55b4c0();   // external: 0xce0970
    ~ArrayBase_55b4c0();  // external: 0xce0ca0

    std::uint32_t size;  // 00
};

class ItemArray_55b4c0 : public HeapAlloc_55b4c0, public ArrayBase_55b4c0
{
public:
    ~ItemArray_55b4c0()
    {
        if (data) {
            Free_ce0ed0();
            size = 0;
        }
    }

    void Swap_55bd90(ItemArray_55b4c0* a_other);  // external: 0x55bd90

    void Resize(std::uint32_t a_newSize)
    {
        if (a_newSize != 0 && a_newSize != size && a_newSize > capacity) {
            bool ok;
            if (capacity == 0) {
                ok = Allocate_ce0cd0(a_newSize, sizeof(Item_55b4c0));
            } else {
                ok = Reallocate_ce0d50(a_newSize, size, 0, 0, sizeof(Item_55b4c0));
            }
            if (!ok) {
                return;
            }
        }
        size = a_newSize;
    }

    void* QBuffer() const { return data; }

    Item_55b4c0& operator[](std::uint32_t a_index)
    {
        return static_cast<Item_55b4c0*>(QBuffer())[a_index];
    }
};
static_assert(offsetof(ItemArray_55b4c0, size) == 0x10, "ItemArray_55b4c0::size offset");

struct IndexArray_55b4c0
{
    void Sort_55bca0(const Vec3_55b4c0& a_pos, std::uint32_t a_low, std::uint32_t a_high);  // external: 0x55bca0

    void Sort(const Vec3_55b4c0& a_cmp)
    {
        if (size > 1) {
            Sort_55bca0(a_cmp, 0, size - 1);
        }
    }

    void* QBuffer() const { return data; }

    IndexEntry_55b4c0& operator[](std::uint32_t a_index)
    {
        return static_cast<IndexEntry_55b4c0*>(QBuffer())[a_index];
    }

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};
static_assert(offsetof(IndexArray_55b4c0, size) == 0x10, "IndexArray_55b4c0::size offset");

struct Owner_55b4c0
{
    void Reorder()
    {
        ItemArray_55b4c0 sorted;
        sorted.Resize(items30.size);
        for (std::uint32_t i = 0; i < items30.size; ++i) {
            const std::uint32_t idx = indices48[i].index04;
            sorted[i] = items30[idx];
        }
        sorted.Swap_55bd90(&items30);
    }

    std::uint8_t      unk00[0x30];  // 00
    ItemArray_55b4c0  items30;      // 30
    IndexArray_55b4c0 indices48;    // 48
};
static_assert(offsetof(Owner_55b4c0, items30) == 0x30, "Owner_55b4c0::items30 offset");
static_assert(offsetof(Owner_55b4c0, indices48) == 0x48, "Owner_55b4c0::indices48 offset");

void Function55b4c0(Owner_55b4c0* a_self, const Vec3_55b4c0* a_pos);  // compared: 0x55b4c0
