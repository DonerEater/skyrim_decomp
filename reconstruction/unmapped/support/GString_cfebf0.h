// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; thirdparty/scaleform/GString_cfdad0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_5_o2.cpp:136
// Adapted bodies: GString_cfebf0::Functioncfebf0, from src/f4staging/f4blk_142120000_5_o2.cpp (0x1421251a0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// a_text, a_position, a_length, Realloc, Free, Unk_0D, Unk_0E, GetAllocHeap, g_globalHeapcfebf0, kHeapMask, kFlag, HeapType, kGlobal, kLocal, kKept, GetHeapType, type, heap, GetData, SetData, GetHeap, bits, unk08, Functiond05260, a_data, a_object: GUESS(low)
// GString_cfebf0::Functioncfebf0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body adapted from the file named above, the name is chosen here
// GMemoryHeap_cfebf0, GString_cfebf0: STANDIN GUESS(low); partial views, because the merged classes lack the slots 0B to 0F and the string its data
// a_oldPtr, a_newSize, a_ptr, oldData, oldSize, insertSize, byteIndex, newData, count: GUESS(low)
// GString, GString::DataDesc, capacity, refCount, data, AllocDataCopy2, GMemoryHeap, UPInt: from thirdparty/scaleform/GString_cfdad0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "../../thirdparty/scaleform/GString_cfdad0.h"

// The global heap with the slots these functions call; partial view of the merged GMemoryHeap.
class GMemoryHeap_cfebf0 : public GMemoryHeap
{
public:
    virtual void* Realloc(void* a_oldPtr, UPInt a_newSize);  // 0B
    virtual void Free(void* a_ptr);                          // 0C
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual GMemoryHeap_cfebf0* GetAllocHeap(const void* a_object);  // 0F
};

extern GMemoryHeap_cfebf0* g_globalHeapcfebf0;

// Partial view of the merged GString, which lacks the data member and this method.
class GString_cfebf0 : public GString
{
public:
    // The low two bits of the data pointer say which heap the text belongs to.
    static constexpr std::uintptr_t kHeapMask = 0x3;
    static constexpr UPInt kFlag = 0x8000000000000000;

    enum HeapType : std::uint32_t
    {
        kGlobal = 0,
        kLocal = 1,
        kKept = 2
    };

    // Which of the heaps the text belongs to.
    HeapType GetHeapType() const { return static_cast<HeapType>(bits & kHeapMask); }

    // The descriptor without the heap bits.
    DataDesc* GetData() const { return reinterpret_cast<DataDesc*>(bits & ~kHeapMask); }

    // Stores a new descriptor and keeps the heap bits.
    void SetData(DataDesc* a_data)
    {
        const HeapType type = GetHeapType();
        bits = reinterpret_cast<std::uintptr_t>(a_data) | type;
    }

    // The global heap, the heap this object lies in, or the heap kept after the pointer; null for the fourth value.
    GMemoryHeap_cfebf0* GetHeap() const
    {
        GMemoryHeap_cfebf0* heap = nullptr;
        switch (GetHeapType()) {
        case kGlobal:
            heap = g_globalHeapcfebf0;
            break;
        case kLocal:
            heap = g_globalHeapcfebf0->GetAllocHeap(this);
            break;
        case kKept:
            heap = unk08;
            break;
        }
        return heap;
    }

    GString_cfebf0& Functioncfebf0(const char* a_text, UPInt a_position, std::intptr_t a_length);

    std::uintptr_t       bits;   // 00
    GMemoryHeap_cfebf0*   unk08;  // 08
};
static_assert(offsetof(GString_cfebf0, unk08) == 0x8, "GString_cfebf0::unk08 offset");
static_assert(sizeof(GString_cfebf0) == 0x10, "GString_cfebf0 size");

// guess: the byte offset of a character position in UTF-8 text.
std::intptr_t Functiond05260(std::intptr_t a_position, const char* a_text, std::intptr_t a_length);  // callee at 0xd05260, declared only
