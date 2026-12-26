// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1225c40, IAllocatorFunctor_1225c40, HeapAllocator_1225c40, AllocatorFunctor_1225c40, ArrayBase_1225c40, ByteArray_1225c40, Item_1225c40, Owner_1225c40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct IAllocatorFunctor_1225c40
{
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
    virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const = 0;
    virtual void Deallocate() const = 0;
    virtual ~IAllocatorFunctor_1225c40() {}
};

struct HeapAllocator_1225c40
{
    HeapAllocator_1225c40() : allocator(nullptr), data(nullptr), capacity(0) {}

    void Deallocate();

    void* allocator;         // 00
    std::uint8_t* data;      // 08
    std::uint32_t capacity;  // 10
};
static_assert(sizeof(HeapAllocator_1225c40) == 0x18, "HeapAllocator_1225c40 size");

struct AllocatorFunctor_1225c40 : public IAllocatorFunctor_1225c40
{
    explicit AllocatorFunctor_1225c40(HeapAllocator_1225c40* a_alloc) : alloc(a_alloc) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;

    HeapAllocator_1225c40* alloc;  // 08
};
static_assert(sizeof(AllocatorFunctor_1225c40) == 0x10, "AllocatorFunctor_1225c40 size");

struct ArrayBase_1225c40
{
    ArrayBase_1225c40();
    ~ArrayBase_1225c40();

    bool InitialReserve(const IAllocatorFunctor_1225c40& a_functor, std::uint32_t a_count, std::uint32_t a_itemSize);

    std::uint32_t size;  // 00
};

struct ByteArray_1225c40 : public HeapAllocator_1225c40, public ArrayBase_1225c40
{
    // Allocates space for a_count bytes in the array.
    inline explicit ByteArray_1225c40(std::uint32_t a_count)
    {
        size = 0;
        if (InitialReserve(AllocatorFunctor_1225c40(this), a_count, sizeof(std::uint8_t))) {
            size = a_count;
        }
    }

    // Frees the allocated byte buffer and resets the element count.
    inline ~ByteArray_1225c40()
    {
        if (data) {
            Deallocate();
            size = 0;
        }
    }
};
static_assert(offsetof(ByteArray_1225c40, size) == 0x18, "ByteArray_1225c40::size offset");

struct Item_1225c40
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Collect(void* a_arg, std::uint8_t* a_out);  // 18
};

struct Owner_1225c40
{
    std::uint8_t unk00[0x30];  // 00
    Item_1225c40** items;      // 30
    std::uint8_t unk38[0x08];  // 38
    std::uint32_t count;       // 40
};
static_assert(offsetof(Owner_1225c40, items) == 0x30, "Owner_1225c40::items offset");
static_assert(offsetof(Owner_1225c40, count) == 0x40, "Owner_1225c40::count offset");

void Function1225c40(Owner_1225c40* a_self, void* a_arg);  // compared: 0x1225c40
