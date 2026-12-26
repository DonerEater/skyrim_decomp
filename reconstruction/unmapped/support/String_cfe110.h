// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Scaleform::String_cfe110::AssignString, DataDesc, AddRef, Release, GetHeapType, GetData, SetData, GetHeap, AllocData, HeapType, HT_Global, HT_Local, HT_Dynamic, HT_Mask, Size, RefCount, Data, pData, HeapTypeBits, pHeap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Scaleform, String_cfe110, MemoryHeap_cfe110, g_globalHeap_cfe110, g_emptyStringData_cfe110: GUESS(low); replaces a Scaleform string buffer with a copy of a UTF-8 byte range
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" void* __cdecl memcpy(void* dst, const void* src, std::size_t size);  // external: 0x15a97ec

namespace Scaleform
{
using UPInt = unsigned __int64;

class MemoryHeap_cfe110
{
public:
    virtual void vf00();
    virtual void vf08();
    virtual void vf10();
    virtual void vf18();
    virtual void vf20();
    virtual void vf28();
    virtual void vf30();
    virtual void vf38();
    virtual void vf40();
    virtual void vf48();
    virtual void* Alloc(UPInt size, unsigned flags);
    virtual void vf58();
    virtual void Free(void* p);
    virtual void vf68();
    virtual void vf70();
    virtual MemoryHeap_cfe110* GetAllocHeap(const void* thisPtr);
};

extern MemoryHeap_cfe110* g_globalHeap_cfe110;  // data at 0x3275ae0

class String_cfe110
{
public:
    enum HeapType
    {
        HT_Global = 0,
        HT_Local = 1,
        HT_Dynamic = 2,
        HT_Mask = 3
    };

    struct DataDesc
    {
        // Atomically increments RefCount.
        void AddRef()
        {
            // Atomic add matches Scaleform string refcount increment.
            _InterlockedExchangeAdd(reinterpret_cast<long*>(&RefCount), 1);
        }

        // Atomically decrements RefCount and frees the descriptor when it reaches zero.
        void Release()
        {
            // Atomic add matches Scaleform string refcount decrement.
            const long old = _InterlockedExchangeAdd(reinterpret_cast<long*>(&RefCount), -1);
            if (old - 1 == 0)
                g_globalHeap_cfe110->Free(this);
        }

        // Returns pointer to the UTF-8 character storage starting at Data.
        char* GetChars() { return &Data; }

        UPInt Size;
        int RefCount;
        char Data;
    };

    // Extracts the two-bit heap type tag from HeapTypeBits.
    HeapType GetHeapType() const { return (HeapType)(HeapTypeBits & HT_Mask); }

    // Masks off the heap type tag bits to recover the DataDesc pointer.
    DataDesc* GetData() const { return (DataDesc*)(HeapTypeBits & ~(UPInt)HT_Mask); }

    // Replaces the DataDesc pointer while preserving the existing heap type tag bits.
    void SetData(DataDesc* pdesc)
    {
        HeapType ht = GetHeapType();
        pData = pdesc;
        HeapTypeBits |= ht;
    }

    // Returns the MemoryHeap backing this string based on its heap type tag.
    MemoryHeap_cfe110* GetHeap() const
    {
        MemoryHeap_cfe110* heap = 0;
        switch (GetHeapType())
        {
        case HT_Global:
            heap = g_globalHeap_cfe110;
            break;
        case HT_Local:
            heap = g_globalHeap_cfe110->GetAllocHeap(this);
            break;
        case HT_Dynamic:
            heap = pHeap;
            break;
        }
        return heap;
    }

    void AssignString(const char* putf8str, UPInt size);
    DataDesc* AllocData(MemoryHeap_cfe110* pheap, UPInt size, UPInt lengthIsSize);

    union
    {
        DataDesc* pData;
        UPInt HeapTypeBits;
    };
    MemoryHeap_cfe110* pHeap;
};

extern String_cfe110::DataDesc g_emptyStringData_cfe110;  // data at 0x20cce00
}
