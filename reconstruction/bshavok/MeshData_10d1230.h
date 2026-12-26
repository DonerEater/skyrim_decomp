// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HeapAllocator_10d1230, Unk_00, Unk_01, Unk_02, Unk_03, BufFree, gHeapAllocator_10d1230, FreeBuffer_10d1230, RefObj_10d1230, RemoveReference, unk00, RefPtr_10d1230, ptr, Base_10d1230, unk08, unk10, U16Array_10d1230, data, size, capacityAndFlags, ClearAndDeallocate, RefPtrArray_10d1230, MeshDataBase_10d1230, MeshData_10d1230, singleRef, refArray, u16ArrayA, u16ArrayB: GUESS(low)
#pragma once

#include <cstdint>

class HeapAllocator_10d1230
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void BufFree(void* a_ptr, std::int32_t a_numBytes);
};

extern HeapAllocator_10d1230 gHeapAllocator_10d1230;

// Calls BufFree through a virtual allocator reference.
inline void FreeBuffer_10d1230(HeapAllocator_10d1230& a_alloc, void* a_ptr, std::int32_t a_numBytes)
{
    a_alloc.BufFree(a_ptr, a_numBytes);
}

struct RefObj_10d1230
{
    // Decrements the reference count and destroys the object when it reaches zero.
    void RemoveReference() const;

    std::uint64_t unk00;  // 00
};

struct RefPtr_10d1230
{
    // Releases the owned reference if non-null.
    ~RefPtr_10d1230()
    {
        if (ptr != nullptr) {
            ptr->RemoveReference();
        }
        ptr = nullptr;
    }

    RefObj_10d1230* ptr;  // 00
};

struct U16Array_10d1230
{
    // Frees the array buffer through the given allocator if owned.
    inline void ClearAndDeallocate(HeapAllocator_10d1230& a_alloc)
    {
        size = 0;
        if ((capacityAndFlags & 0x80000000U) == 0) {
            a_alloc.BufFree(data, static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFFU) * 2);
        }
        data = nullptr;
        capacityAndFlags = 0x80000000U;
    }

    std::uint16_t* data;              // 00
    std::int32_t   size;              // 08
    std::uint32_t  capacityAndFlags;  // 0C
};

struct RefPtrArray_10d1230
{
    RefObj_10d1230** data;              // 00
    std::int32_t     size;              // 08
    std::uint32_t    capacityAndFlags;  // 0C
};

class Base_10d1230
{
public:
    // Destroys the base object.
    virtual ~Base_10d1230() {}

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// Abstract mesh-data base whose concrete derived classes supply the vtable.
class __declspec(novtable) MeshDataBase_10d1230 : public Base_10d1230
{
public:
    // Releases all owned arrays and referenced objects.
    ~MeshDataBase_10d1230() override;
    virtual void Unk_01() = 0;

    RefPtr_10d1230      singleRef;  // 18
    RefPtrArray_10d1230 refArray;   // 20
    U16Array_10d1230    u16ArrayA;  // 30
    U16Array_10d1230    u16ArrayB;  // 40
};

class MeshData_10d1230 : public MeshDataBase_10d1230
{
public:
    void Unk_01() override;
};
