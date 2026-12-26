// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function3bb0e0, IAllocatorFunctor_3bb0e0, ScrapArrayFunctor_3bb0e0, Entry_3bb0e0, EntryArray_3bb0e0, StringSlot_3bb0e0, StringArray_3bb0e0: GUESS(low)
// ReserveScrapArray_3bb0e0, GrowScrapArray_3bb0e0, AssignStringSlot_3bb0e0: GUESS(low)
#pragma once

#include <cstdint>

struct IAllocatorFunctor_3bb0e0 {
    virtual bool Allocate(std::uint32_t a_amt, std::uint32_t a_size) = 0;
    virtual bool Reallocate(std::uint32_t a_minNewSize, std::uint32_t a_currentSize, std::uint32_t a_copySize, std::uint32_t a_front, std::uint32_t a_elemSize) = 0;
    virtual void Deallocate() = 0;
    virtual ~IAllocatorFunctor_3bb0e0() {}
};

struct StringArray_3bb0e0;

struct ScrapArrayFunctor_3bb0e0 : IAllocatorFunctor_3bb0e0 {
    explicit ScrapArrayFunctor_3bb0e0(StringArray_3bb0e0* a_array) : array(a_array) {}

    bool Allocate(std::uint32_t a_amt, std::uint32_t a_size) override;
    bool Reallocate(std::uint32_t a_minNewSize, std::uint32_t a_currentSize, std::uint32_t a_copySize, std::uint32_t a_front, std::uint32_t a_elemSize) override;
    void Deallocate() override;

    StringArray_3bb0e0* array;  // 08
};

struct StringSlot_3bb0e0 {
    const char* data;  // 00
};

struct Entry_3bb0e0 {
    std::uint8_t headerData[0x50];  // 00
    StringSlot_3bb0e0 name;         // 50
};

struct EntryArray_3bb0e0 {
    std::uint64_t allocator;   // 00
    Entry_3bb0e0** data;       // 08
    std::uint32_t capacity;    // 10
    std::uint32_t reserved14;  // 14
    std::uint32_t size;        // 18
};

struct StringArray_3bb0e0 {
    std::uint64_t allocator;   // 00
    StringSlot_3bb0e0* data;   // 08
    std::uint32_t capacity;    // 10
    std::uint32_t reserved14;  // 14
    std::uint32_t size;        // 18
};

void ReserveScrapArray_3bb0e0(std::uint32_t* a_sizePtr, IAllocatorFunctor_3bb0e0* a_functor, std::uint32_t a_capacity, std::uint32_t a_minCapacity, std::uint32_t a_elemSize);
std::uint32_t GrowScrapArray_3bb0e0(std::uint32_t* a_sizePtr, IAllocatorFunctor_3bb0e0* a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);
void AssignStringSlot_3bb0e0(StringSlot_3bb0e0* a_dst, const StringSlot_3bb0e0* a_src);
void Function3bb0e0(const EntryArray_3bb0e0* a_src, StringArray_3bb0e0* a_dst);
