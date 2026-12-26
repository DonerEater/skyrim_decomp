// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator_ba5350, Unk_00, Unk_01, Unk_02, Unk_03, BufFree, HeapAllocator_ba5350, Impl, s_alloc, GetAllocator, Entry_ba5350, unk00, val18, val1C, EntryArray_ba5350, data, size, capacityAndFlags, kDontFree, kCapacityMask, CollectEntries_ba5350, DistributeValues_ba5350, a_mem, a_numBytes, a_ctx0, a_ctx1, a_ctx2, a_out, a_totalA, a_totalB: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Minimal heap allocator interface exposing buffer deallocation at slot 4.
class Allocator_ba5350
{
public:
    virtual void Unk_00();                                       // 00
    virtual void Unk_01();                                       // 01
    virtual void Unk_02();                                       // 02
    virtual void Unk_03();                                       // 03
    virtual void BufFree(void* a_mem, std::int32_t a_numBytes);  // 04
};

// Container heap allocator holding the static allocator instance.
struct HeapAllocator_ba5350
{
    struct Impl : Allocator_ba5350
    {
    };

    static Impl s_alloc;  // 0x20bce08

    // Returns the global allocator through its base interface.
    static Allocator_ba5350& GetAllocator() { return s_alloc; }
};

// Collected entry receiving two averaged float values.
struct Entry_ba5350
{
    std::uint8_t unk00[0x18];  // 00
    float        val18;        // 18
    float        val1C;        // 1C
};
static_assert(offsetof(Entry_ba5350, val18) == 0x18, "val18 offset");
static_assert(offsetof(Entry_ba5350, val1C) == 0x1C, "val1C offset");

// Local owning array of entry pointers freed via HeapAllocator_ba5350 on destruction.
struct EntryArray_ba5350
{
    static constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;
    static constexpr std::int32_t kDontFree = static_cast<std::int32_t>(0x80000000);

    // Initializes an empty non-owning array.
    EntryArray_ba5350() :
        data(nullptr),
        size(0),
        capacityAndFlags(kDontFree)
    {}

    // Resets size and releases heap-allocated storage when owned.
    ~EntryArray_ba5350()
    {
        size = 0;
        if ((capacityAndFlags & kDontFree) == 0) {
            Allocator_ba5350& allocator = HeapAllocator_ba5350::GetAllocator();
            allocator.BufFree(data, (capacityAndFlags & kCapacityMask) * static_cast<std::int32_t>(sizeof(Entry_ba5350*)));
        }
    }

    Entry_ba5350** data;              // 00
    std::int32_t   size;              // 08
    std::int32_t   capacityAndFlags;  // 0C
};

// Populates a_out with entry pointers for the given context arguments.
void CollectEntries_ba5350(void* a_ctx0, void* a_ctx1, void* a_ctx2, EntryArray_ba5350& a_out);  // callee at 0xba5420

// Collects entries and distributes a_totalA and a_totalB equally across them.
void DistributeValues_ba5350(void* a_ctx0, void* a_ctx1, void* a_ctx2, float a_totalA, float a_totalB);  // compared: 0xba5350
