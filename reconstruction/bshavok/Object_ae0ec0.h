// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator_ae0ec0, Unk_00, Unk_01, Unk_02, Unk_03, BufFree, gAllocator_ae0ec0, StringPtr_ae0ec0, Base_ae0ec0, ItemSub_ae0ec0, ItemA_ae0ec0, ItemB_ae0ec0, Array_ae0ec0, Object_ae0ec0, FreeBuffer_ae0ec0, DeallocateArray_ae0ec0, data, size, capacityAndFlags, value, sub30, name58, name38, itemsB, itemsA, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78: GUESS(low)
#pragma once

#include <cstdint>

class Allocator_ae0ec0
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void BufFree(void* a_ptr, std::int32_t a_numBytes);
};

extern Allocator_ae0ec0 gAllocator_ae0ec0;

// Releases an array buffer through the given allocator interface.
inline void FreeBuffer_ae0ec0(Allocator_ae0ec0& a_alloc, void* a_ptr, std::int32_t a_numBytes)
{
    a_alloc.BufFree(a_ptr, a_numBytes);
}

struct StringPtr_ae0ec0
{
    // Releases the owned string buffer.
    ~StringPtr_ae0ec0();

    const char* value;  // 00
};

struct Base_ae0ec0
{
    // Releases base object resources.
    ~Base_ae0ec0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};

class ItemSub_ae0ec0
{
public:
    // Destroys the polymorphic subobject.
    virtual ~ItemSub_ae0ec0() {}
};

struct ItemA_ae0ec0
{
    std::uint64_t  unk00;  // 00
    std::uint64_t  unk08;  // 08
    std::uint64_t  unk10;  // 10
    std::uint64_t  unk18;  // 18
    std::uint64_t  unk20;  // 20
    std::uint64_t  unk28;  // 28
    ItemSub_ae0ec0 sub30;  // 30
    std::uint64_t  unk38;  // 38
    std::uint64_t  unk40;  // 40
    std::uint64_t  unk48;  // 48
    std::uint64_t  unk50;  // 50
    std::uint64_t  unk58;  // 58
    std::uint64_t  unk60;  // 60
    std::uint64_t  unk68;  // 68
    std::uint64_t  unk70;  // 70
    std::uint64_t  unk78;  // 78
};

struct ItemB_ae0ec0
{
    std::uint64_t    unk00;   // 00
    std::uint64_t    unk08;   // 08
    std::uint64_t    unk10;   // 10
    std::uint64_t    unk18;   // 18
    std::uint64_t    unk20;   // 20
    std::uint64_t    unk28;   // 28
    std::uint64_t    unk30;   // 30
    std::uint64_t    unk38;   // 38
    std::uint64_t    unk40;   // 40
    std::uint64_t    unk48;   // 48
    std::uint64_t    unk50;   // 50
    StringPtr_ae0ec0 name58;  // 58
};

template <class T>
struct Array_ae0ec0
{
    T*           data;              // 00
    std::int32_t size;              // 08
    std::int32_t capacityAndFlags;  // 0C
};

// Resets array size and releases owned buffer back to the container allocator.
template <class T>
inline void DeallocateArray_ae0ec0(Array_ae0ec0<T>& a_array)
{
    a_array.size = 0;
    if (a_array.capacityAndFlags >= 0) {
        FreeBuffer_ae0ec0(gAllocator_ae0ec0, a_array.data, (a_array.capacityAndFlags & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(T)));
    }
    a_array.data = nullptr;
    a_array.capacityAndFlags = static_cast<std::int32_t>(0x80000000U);
}

struct Object_ae0ec0 : public Base_ae0ec0
{
    // Destroys the object and its owned arrays.
    ~Object_ae0ec0();

    StringPtr_ae0ec0           name38;  // 38
    std::uint64_t              unk40;   // 40
    std::uint64_t              unk48;   // 48
    Array_ae0ec0<ItemB_ae0ec0> itemsB;  // 50
    std::uint64_t              unk60;   // 60
    Array_ae0ec0<ItemA_ae0ec0> itemsA;  // 68
};
