// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; sorted insert follows leaves/BSTSortedArrayInsert_01.cpp (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: SortedArray_3af3d0::Insert follows Sorted_3afb30::Insert in leaves/BSTSortedArrayInsert_01.cpp (CC0-1.0).
// Function3af3d0, HeapStorage_3af3d0, ArrayBase_3af3d0, HeapFunctor_3af3d0, SortedArray_3af3d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HeapStorage_3af3d0
{
    HeapStorage_3af3d0();   // callee at 0xce0cb0
    ~HeapStorage_3af3d0();  // unwind callee at 0xce0f30

    void** data;             // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(HeapStorage_3af3d0) == 0x10, "HeapStorage_3af3d0 size");

struct HeapFunctor_3af3d0
{
    // Stores the owning array pointer for allocation callbacks.
    inline explicit HeapFunctor_3af3d0(void* a_owner) : array(a_owner) {}

    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_elemSize);
    virtual bool Reallocate(std::uint32_t a_min, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_back, std::uint32_t a_elemSize);
    virtual void Deallocate();
    virtual ~HeapFunctor_3af3d0() {}  // unwind callee at 0x10fd00

    void* array;  // 08
};
static_assert(sizeof(HeapFunctor_3af3d0) == 0x10, "HeapFunctor_3af3d0 size");

struct ArrayBase_3af3d0
{
    ArrayBase_3af3d0();  // callee at 0xce0970

    bool ReserveAt(HeapFunctor_3af3d0&& a_functor, void* a_data, std::uint32_t a_capacity, std::uint32_t a_index, std::uint32_t a_elemSize);  // callee at 0xce0ab0

    std::uint32_t size;  // 00
};
static_assert(sizeof(ArrayBase_3af3d0) == 0x04, "ArrayBase_3af3d0 size");

struct SortedArray_3af3d0 : HeapStorage_3af3d0, ArrayBase_3af3d0
{
    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    // Inserts a_val into the sorted pointer array at its binary-search position.
    inline void Insert(void* a_val)
    {
        std::uint32_t pos = ~0u;
        const std::uint32_t n = size;
        std::int32_t lo = 0;
        if (n == 0) {
            pos = 0;
        } else {
            std::int32_t hi = static_cast<std::int32_t>(n) - 1;
            while (lo <= hi && pos == ~0u) {
                const std::uint32_t mid = static_cast<std::uint32_t>(lo + ((hi - lo) >> 1));
                void** const arr = data;
                const int cmp = (a_val > arr[mid]) ? 1 : ((a_val < arr[mid]) ? -1 : 0);
                if (cmp < 0) {
                    hi = static_cast<std::int32_t>(mid) - 1;
                } else if (cmp == 0) {
                    pos = mid;
                } else {
                    lo = static_cast<std::int32_t>(mid) + 1;
                }
            }
            if (pos == ~0u) {
                pos = static_cast<std::uint32_t>(lo);
            }
        }
        if (pos != ~0u) {
            if (ReserveAt(HeapFunctor_3af3d0(this), data, capacity, pos, sizeof(void*))) {
                data[pos] = a_val;
            }
        }
    }
};
static_assert(sizeof(SortedArray_3af3d0) == 0x18, "SortedArray_3af3d0 size");

void Function3af3d0(SortedArray_3af3d0** a_buckets, void* a_item, std::int32_t a_slot);  // compared: 0x3af3d0
