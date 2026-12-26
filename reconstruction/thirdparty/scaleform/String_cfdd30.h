// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// String_cfdd30::AppendString, String_cfdd30::operator=, AppendString, AllocDataCopy2, AllocDataCopy1, AllocData, operator=, ToCStr, DataDesc, GetSize, Release, GetData, SetData, GetHeap, GetAllocHeap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// StringHeap_cfdd30, String_cfdd30, StringBuffer_cfdd30, g_nullData_cfdd30, GetEncodeStringSize_d05ac0, EncodeString_d05150, g_stringHeap_cfdd30, HeapKind, kGlobal, kLocal, kDynamic, kKindMask, size, refCount, data, bits, heap, a_text, a_length: GUESS(low); a string and its append
// g_emptyText_cfdd30: GUESS(low) STANDIN; text that is not recovered here
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422a0000_a_f4.cpp resembles DataDesc::GetSize (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142290000_7_o2.cpp resembles DataDesc::Release (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

// The heap that owns the shared characters.
class StringHeap_cfdd30
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void* Alloc(std::size_t a_size, std::uint32_t a_flags);
    virtual void Slot0B();
    virtual void Free(void* a_block);
    virtual void Slot0D();
    virtual void Slot0E();
    virtual StringHeap_cfdd30* GetAllocHeap(const void* a_owned);
};

extern StringHeap_cfdd30* g_stringHeap_cfdd30;  // data at 0x3275ae0

std::size_t GetEncodeStringSize_d05ac0(const wchar_t* a_text, std::size_t a_length);        // callee at 0xd05ac0
void        EncodeString_d05150(char* a_dest, const wchar_t* a_text, std::size_t a_length);  // callee at 0xd05150

extern const char g_emptyText_cfdd30[];  // data at 0x1b58020

// Partial view of a growable text buffer.
class StringBuffer_cfdd30
{
public:
    const char* ToCStr() const { return data ? data : g_emptyText_cfdd30; }
    std::size_t GetSize() const { return size; }

    const char* data;  // 00
    std::size_t size;  // 08
};

// Partial view of a reference counted UTF-8 string: the low two bits of the value name the kind of heap.
class String_cfdd30
{
public:
    enum HeapKind
    {
        kGlobal = 0,
        kLocal = 1,
        kDynamic = 2,
        kKindMask = 3
    };

    struct DataDesc
    {
        std::size_t GetSize() const { return size & 0x7FFFFFFFFFFFFFFF; }

        void Release()
        {
            // interlocked: strings on several threads share the block
            const long old = _InterlockedExchangeAdd(&refCount, -1);
            if (old - 1 == 0) {
                g_stringHeap_cfdd30->Free(this);
            }
        }

        std::size_t size;      // 00, the top bit is a flag
        long        refCount;  // 08
        char        data[4];   // 0C
    };

    void AppendString(const char* a_text, std::size_t a_length);
    void operator=(const StringBuffer_cfdd30& a_source);
    void operator=(const wchar_t* a_text);

    static DataDesc* AllocData(StringHeap_cfdd30* a_heap, std::size_t a_size);
    static DataDesc* AllocDataCopy1(StringHeap_cfdd30* a_heap, std::size_t a_size, const char* a_data, std::size_t a_copySize);

    HeapKind  GetHeapKind() const { return static_cast<HeapKind>(bits & kKindMask); }
    DataDesc* GetData() const { return reinterpret_cast<DataDesc*>(bits & ~static_cast<std::uintptr_t>(kKindMask)); }

    void SetData(DataDesc* a_data)
    {
        const HeapKind kind = GetHeapKind();
        bits = reinterpret_cast<std::uintptr_t>(a_data);
        bits |= kind;
    }

    StringHeap_cfdd30* GetHeap() const
    {
        StringHeap_cfdd30* result = nullptr;
        switch (GetHeapKind()) {
        case kGlobal:
            result = g_stringHeap_cfdd30;
            break;
        case kLocal:
            result = g_stringHeap_cfdd30->GetAllocHeap(this);
            break;
        case kDynamic:
            result = heap;
            break;
        }
        return result;
    }

    DataDesc* AllocDataCopy2(StringHeap_cfdd30* a_heap, std::size_t a_size, std::size_t a_lengthIsSize, const char* a_first,
                             std::size_t a_firstSize, const char* a_second, std::size_t a_secondSize);  // callee at 0xcfdad0

    std::uintptr_t     bits;  // 00
    StringHeap_cfdd30* heap;  // 08, only the string kind that carries its own heap has this member
};

extern String_cfdd30::DataDesc g_nullData_cfdd30;  // data at 0x20cce00

// Empty strings share one block.
inline String_cfdd30::DataDesc* String_cfdd30::AllocData(StringHeap_cfdd30* a_heap, std::size_t a_size)
{
    if (a_size == 0) {
        // interlocked: strings on several threads share the block
        _InterlockedExchangeAdd(&g_nullData_cfdd30.refCount, 1);
        return &g_nullData_cfdd30;
    }
    DataDesc* result = static_cast<DataDesc*>(a_heap->Alloc(sizeof(DataDesc) + a_size, 0));
    result->data[a_size] = 0;
    result->refCount = 1;
    result->size = a_size;
    return result;
}

inline String_cfdd30::DataDesc* String_cfdd30::AllocDataCopy1(StringHeap_cfdd30* a_heap, std::size_t a_size, const char* a_data,
                                                               std::size_t a_copySize)
{
    DataDesc* result = AllocData(a_heap, a_size);
    std::memcpy(result->data, a_data, a_copySize);
    return result;
}
