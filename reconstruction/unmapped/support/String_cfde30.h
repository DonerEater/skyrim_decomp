// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Scaleform::String_cfde30::AppendString, DataDesc, GetSize, Release, GetHeapType, GetData, SetData, GetHeap, AllocDataCopy1, HeapType, HT_Global, HT_Local, HT_Dynamic, HT_Mask, Size, RefCount, pData, HeapTypeBits, pHeap, GetEncodeStringSize, EncodeString: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Scaleform, String_cfde30, MemoryHeap_cfde30, g_globalHeap_cfde30: GUESS(low); appends a wide string encoded as UTF-8 to a Scaleform string
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace Scaleform
{
using UPInt = unsigned __int64;

class MemoryHeap_cfde30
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
    virtual MemoryHeap_cfde30* GetAllocHeap(const void* thisPtr);
};

extern MemoryHeap_cfde30* g_globalHeap_cfde30;  // data at 0x3275ae0

class String_cfde30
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
        // Returns the byte length stored in Size without the length-flag bit.
        UPInt GetSize() const { return Size & ((UPInt)0x7FFFFFFFFFFFFFFF); }

        // Atomically decrements RefCount and frees the descriptor when it reaches zero.
        void Release()
        {
            // Atomic add matches Scaleform string refcount decrement.
            const long old = _InterlockedExchangeAdd(reinterpret_cast<long*>(&RefCount), -1);
            if (old - 1 == 0)
                g_globalHeap_cfde30->Free(this);
        }

        UPInt Size;
        int RefCount;
        char Data;
        // Returns pointer to the UTF-8 character storage starting at Data.
        char* GetChars() { return &Data; }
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
    MemoryHeap_cfde30* GetHeap() const
    {
        MemoryHeap_cfde30* heap = 0;
        switch (GetHeapType())
        {
        case HT_Global:
            heap = g_globalHeap_cfde30;
            break;
        case HT_Local:
            heap = g_globalHeap_cfde30->GetAllocHeap(this);
            break;
        case HT_Dynamic:
            heap = pHeap;
            break;
        }
        return heap;
    }

    void AppendString(const wchar_t* pstr, __int64 len = -1);

protected:
    DataDesc* AllocDataCopy1(MemoryHeap_cfde30* pheap, UPInt size, UPInt lengthIsSize, const char* pdata, UPInt copySize);  // external: 0xcfda50

public:
    union
    {
        DataDesc* pData;
        UPInt HeapTypeBits;
    };
    MemoryHeap_cfde30* pHeap;
};

namespace UTF8Util
{
__int64 GetEncodeStringSize(const wchar_t* pchar, __int64 length = -1);  // external: 0xd05ac0
void EncodeString(char* pbuff, const wchar_t* pchar, __int64 length = -1);  // external: 0xd05150
}
}
