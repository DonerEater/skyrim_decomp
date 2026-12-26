// Source exposure: mixed (the pinned image listing; its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTArrayAllocatorFunctor, BSTSmallArrayHeapAllocator: EXE_RTTI
// Allocator, a_allocator, allocator, Allocate, a_count, a_itemSize, Reallocate, a_minimum, a_frontCount, a_shiftCount, a_backCount, Deallocate, N, GetItems, isLocal, local, heap, capacity, ArraySize1226780, kNoIndex, AddIndex, a_functor, a_capacity, count, Interval1226780, first, last, usable, IntervalArray1226780, functor, At, a_index, Function1226780, a_intervals, a_first, a_last, a_usable: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

// Gets memory for an array, whoever keeps it.
template <class Allocator>
struct BSTArrayAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator) :
        allocator(a_allocator)
    {
    }

    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);  // 00
    virtual bool Reallocate(std::uint32_t a_minimum, std::uint32_t a_frontCount, std::uint32_t a_shiftCount, std::uint32_t a_backCount, std::uint32_t a_itemSize);  // 01
    virtual void Deallocate();                                               // 02
    virtual ~BSTArrayAllocatorFunctor() {}                                   // 03

    Allocator* allocator;  // 08
};

// Keeps up to N bytes in the object and takes a heap block when they are not enough.
template <std::uint32_t N>
class BSTSmallArrayHeapAllocator
{
public:
    void* GetItems() { return isLocal ? local : heap; }

    std::uint32_t capacity : 31;  // 00
    std::uint32_t isLocal : 1;    // 00
    union
    {
        void*        heap;      // 08
        std::uint8_t local[N];  // 08
    };
};
static_assert(sizeof(BSTSmallArrayHeapAllocator<120>) == 0x80, "BSTSmallArrayHeapAllocator size");

// The item count of an array.
class ArraySize1226780
{
public:
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    // Makes room for one more item and returns its index, or kNoIndex when there is no memory.
    std::uint32_t AddIndex(BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<120>>& a_functor, std::uint32_t a_capacity, std::uint32_t a_itemSize);  // callee at 0xce0a20

    std::uint32_t count;  // 00
};

// A range of an angle or a time, and whether it can be used.
struct Interval1226780
{
    float first;   // 00
    float last;    // 04
    bool  usable;  // 08
};
static_assert(sizeof(Interval1226780) == 0xC, "Interval1226780 size");

// A list of up to ten intervals in the object.
class IntervalArray1226780 : public BSTSmallArrayHeapAllocator<120>, public ArraySize1226780
{
public:
    // Makes room for one more interval.
    std::uint32_t AddIndex()
    {
        BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<120>> functor(this);
        return ArraySize1226780::AddIndex(functor, capacity, sizeof(Interval1226780));
    }

    Interval1226780& At(std::uint32_t a_index) { return static_cast<Interval1226780*>(GetItems())[a_index]; }
};

std::uint32_t Function1226780(IntervalArray1226780& a_intervals, float a_first, float a_last, bool a_usable);  // compared: 0x1226780
