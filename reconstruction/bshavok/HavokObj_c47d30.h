// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// HavokObj_c47d30, BaseObj_c47d30, StringSlot_c47d30, ByteArray_c47d30, HeapAllocatorBase_c47d30, HeapAllocatorImpl_c47d30, gHeapAllocator_c47d30, GetAllocator_c47d30, Unk_01, Unk_02, Unk_03, BufFree, data, size, capacityAndFlags, ptr, base, str10, unk18, str20, str28, str30, bytes38, unk08, a_ptr, a_size: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in allocator interface with virtual buffer deallocation at slot 4.
class HeapAllocatorBase_c47d30
{
public:
    virtual ~HeapAllocatorBase_c47d30();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void BufFree(void* a_ptr, std::int32_t a_size);
};

// Stand-in concrete allocator subtype so virtual dispatch on the global instance is preserved.
class HeapAllocatorImpl_c47d30 : public HeapAllocatorBase_c47d30
{
};

extern HeapAllocatorImpl_c47d30 gHeapAllocator_c47d30;

// Returns the global allocator through its base interface reference.
inline HeapAllocatorBase_c47d30& GetAllocator_c47d30()
{
    return gHeapAllocator_c47d30;
}

// Stand-in string handle destroyed by an external helper.
struct StringSlot_c47d30
{
    ~StringSlot_c47d30();

    const char* ptr;  // 00
};
static_assert(sizeof(StringSlot_c47d30) == 0x08, "StringSlot_c47d30 size");

// Stand-in byte array releasing its owned buffer through the heap allocator.
struct ByteArray_c47d30
{
    // Releases owned storage and resets size and capacity flags.
    ~ByteArray_c47d30()
    {
        size = 0;
        if ((capacityAndFlags & static_cast<std::int32_t>(0x80000000)) == 0) {
            GetAllocator_c47d30().BufFree(data, capacityAndFlags & 0x3FFFFFFF);
        }
        data = nullptr;
        capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }

    std::uint8_t* data;              // 00
    std::int32_t  size;              // 08
    std::int32_t  capacityAndFlags;  // 0C
};
static_assert(sizeof(ByteArray_c47d30) == 0x10, "ByteArray_c47d30 size");

// Stand-in base object whose destructor restores the base vtable.
class BaseObj_c47d30
{
public:
    // Restores the base vtable on destruction.
    virtual ~BaseObj_c47d30() {}

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(BaseObj_c47d30) == 0x10, "BaseObj_c47d30 size");

// Stand-in object owning a base subobject, four string handles, and a byte array.
class HavokObj_c47d30
{
public:
    ~HavokObj_c47d30();

    BaseObj_c47d30    base;     // 00
    StringSlot_c47d30 str10;    // 10
    std::uint64_t     unk18;    // 18
    StringSlot_c47d30 str20;    // 20
    StringSlot_c47d30 str28;    // 28
    StringSlot_c47d30 str30;    // 30
    ByteArray_c47d30  bytes38;  // 38
};
static_assert(offsetof(HavokObj_c47d30, base) == 0x00, "base offset");
static_assert(offsetof(HavokObj_c47d30, str10) == 0x10, "str10 offset");
static_assert(offsetof(HavokObj_c47d30, str20) == 0x20, "str20 offset");
static_assert(offsetof(HavokObj_c47d30, str28) == 0x28, "str28 offset");
static_assert(offsetof(HavokObj_c47d30, str30) == 0x30, "str30 offset");
static_assert(offsetof(HavokObj_c47d30, bytes38) == 0x38, "bytes38 offset");
