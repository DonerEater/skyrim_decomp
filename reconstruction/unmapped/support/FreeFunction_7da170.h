// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function7da170, RefObj_7da170, RefPtr_7da170, Sub_7da170, Provider_7da170, ArrayBase_7da170, ScrapAlloc_7da170, ScrapArray_7da170, MgrA_7da170, MgrB_7da170, g_mgrA_7da170, g_mgrB_7da170: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefObj_7da170
{
    virtual ~RefObj_7da170();  // 00

    // Atomically decrements the reference count and deletes this object on zero.
    void DecRef()
    {
        // Atomically decrement reference count and delete when last owner releases.
        if (_InterlockedExchangeAdd(&refCount08, -1) == 1) {
            delete this;
        }
    }

    long refCount08;  // 08
};
static_assert(offsetof(RefObj_7da170, refCount08) == 0x08, "RefObj_7da170::refCount08 offset");

struct RefPtr_7da170
{
    // Constructs a null smart pointer.
    RefPtr_7da170() : ptr(nullptr) {}

    // Releases the owned object when non-null.
    ~RefPtr_7da170()
    {
        RefObj_7da170* const old = ptr;
        if (old) {
            old->DecRef();
        }
    }

    RefObj_7da170* ptr;  // 00
};
static_assert(sizeof(RefPtr_7da170) == 0x08, "RefPtr_7da170 size");

struct Sub_7da170
{
    virtual void Slot00();                      // 00
    virtual void Slot08();                      // 08
    virtual bool GetRef(RefPtr_7da170& a_out);  // 10
};

struct Provider_7da170
{
    std::uint8_t unk00[0x38];  // 00
    Sub_7da170   sub38;        // 38
};
static_assert(offsetof(Provider_7da170, sub38) == 0x38, "Provider_7da170::sub38 offset");

struct ArrayBase_7da170
{
    ArrayBase_7da170();   // 0xce0970
    ~ArrayBase_7da170();  // 0xce0ca0

    std::uint32_t iSize;  // 00
};
static_assert(sizeof(ArrayBase_7da170) == 0x04, "ArrayBase_7da170 size");

struct ScrapAlloc_7da170
{
    // Constructs an empty scrap allocator.
    ScrapAlloc_7da170() : pHeap(nullptr), pBuffer(nullptr), iAllocSize(0) {}

    void Deallocate();  // 0xce11f0

    void*         pHeap;       // 00
    void*         pBuffer;     // 08
    std::uint32_t iAllocSize;  // 10
};
static_assert(sizeof(ScrapAlloc_7da170) == 0x18, "ScrapAlloc_7da170 size");

struct ScrapArray_7da170 : public ScrapAlloc_7da170, public ArrayBase_7da170
{
    // Frees any allocated scrap buffer and resets size to zero before base teardown.
    ~ScrapArray_7da170()
    {
        if (pBuffer) {
            Deallocate();
            iSize = 0;
        }
    }
};
static_assert(sizeof(ScrapArray_7da170) == 0x20, "ScrapArray_7da170 size");

struct MgrA_7da170
{
    void Collect(RefObj_7da170* a_ref, void* a_arg1, ScrapArray_7da170& a_out);  // 0x543cd0
};

struct MgrB_7da170
{
    void* Create(std::uint32_t a_arg3, ScrapArray_7da170& a_arr, std::uint32_t a_arg4,
        void* a_arg5, void* a_arg6, bool a_arg7);  // 0xbe7410
};

extern MgrA_7da170* g_mgrA_7da170;  // 0x31e09f8
extern MgrB_7da170* g_mgrB_7da170;  // 0x31e0b30

void* Function7da170(void* a_arg1, Provider_7da170* a_provider, std::uint32_t a_arg3, std::uint32_t a_arg4,
    void* a_arg5, void* a_arg6, bool a_arg7);  // compared: 0x7da170
