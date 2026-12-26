// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ItemArray923c50, ItemArray923c50::Insert, ItemArray923c50::data, ItemArray923c50::capacity, ItemArray923c50::unk0C, ItemArray923c50::count, Item923c50, Item923c50::unk00, Item923c50::unk08, Item923c50::unk0C, Item923c50::unk0D, ArrayStorage923c50, ArrayStorage923c50::Slot00, ArrayStorage923c50::Slot01, ArrayStorage923c50::Slot02, HeapStorage923c50, HeapStorage923c50::owner, ArrayCount923c50, ArrayCount923c50::InsertUninitialized, ArrayCount923c50::size, a_owner, a_other, a_storage, a_data, a_capacity, a_index, a_itemSize, a_item: GUESS(low) STANDIN; the item type is not identified
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct ItemArray923c50;

// Tells the growth step of an array how to reach the array's storage.
class ArrayStorage923c50
{
public:
    virtual bool Slot00();                // 00
    virtual bool Slot01();                // 01
    virtual void Slot02();                // 02
    virtual ~ArrayStorage923c50() {}  // 03
};

class HeapStorage923c50 : public ArrayStorage923c50
{
public:
    explicit HeapStorage923c50(ItemArray923c50* a_owner) : owner(a_owner) {}
    bool Slot00() override;
    bool Slot01() override;
    void Slot02() override;

    ItemArray923c50* owner;  // 08
};

// The count of an array and the growth step all arrays share.
class ArrayCount923c50
{
public:
    bool InsertUninitialized(const ArrayStorage923c50& a_storage, void* a_data, std::uint32_t a_capacity, std::uint32_t a_index, std::uint32_t a_itemSize);  // callee at 0xce0ab0

    std::uint32_t size;  // 00
};

// An item that owns what unk00 points to.
struct Item923c50
{
    // Takes the pointer over from a_other.
    Item923c50(Item923c50&& a_other) : unk00(a_other.unk00)
    {
        a_other.unk00 = nullptr;
        unk08 = a_other.unk08;
        unk0C = a_other.unk0C;
        unk0D = a_other.unk0D;
    }

    void*         unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint8_t  unk0C;  // 0C
    std::uint8_t  unk0D;  // 0D
};
static_assert(sizeof(Item923c50) == 0x10, "Item923c50 size");

struct ItemArray923c50
{
    // Moves a_item into the array at a_index; false when there is no memory for it.
    bool Insert(std::uint32_t a_index, Item923c50& a_item);  // compared: 0x923c50

    Item923c50*      data;      // 00
    std::uint32_t    capacity;  // 08
    std::uint32_t    unk0C;     // 0C
    ArrayCount923c50 count;     // 10
};
static_assert(offsetof(ItemArray923c50, count) == 0x10, "ItemArray923c50::count offset");
