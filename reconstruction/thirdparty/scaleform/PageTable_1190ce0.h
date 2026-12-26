// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// PageTable_1190ce0::UnmapRange, UnmapRange, GetTable, Release, pStarter, pTable, RefCount, pSegment, RootTable, Heap_Lv2_PageShift, Heap_Lv3_PageShift, Heap_Lv4_PageShift, Heap_Lv5_PageShift, Heap_Lv6_PageShift, Heap_Lv2_TableSize, Heap_Lv3_TableSize, Heap_Lv4_TableSize, Heap_Lv5_TableSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// PageTable_1190ce0, Starter_1190ce0, HeapSegment_1190ce0, Header1_1190ce0, Header2_1190ce0, Header3_1190ce0, Header4_1190ce0, Header5_1190ce0, mem, size, address, startIndex5, endIndex5, i5, table5, i4, endIndex4, startIndex4, table4, i3, endIndex3, startIndex3, table3, i2, endIndex2, table2, StarterFree_1190ce0, kLv2Mask, kLv3Mask, kLv4Mask, kLv5Mask, rootTable, rootRefCount, i, starter, block, align: GUESS(low); unmaps a range from the page table and frees empty sub-tables
#pragma once

#include <cstdint>

struct HeapSegment_1190ce0;
struct Starter_1190ce0;

void StarterFree_1190ce0(void* starter, void* block, std::uint64_t size, std::uint64_t align);  // callee at 0x1190490

struct Header1_1190ce0
{
    HeapSegment_1190ce0* pSegment;
};

template <class T, std::uint64_t N>
struct Header_1190ce0
{
    T* GetTable(std::uint64_t i) const { return &pTable[i]; }

    void Release(Starter_1190ce0* starter)
    {
        if (--RefCount == 0) {
            StarterFree_1190ce0(starter, pTable, sizeof(T) * N, sizeof(void*) * N);
            pTable = nullptr;
        }
    }

    T*            pTable;
    std::uint64_t RefCount;
};

using Header2_1190ce0 = Header_1190ce0<Header1_1190ce0, 256>;
using Header3_1190ce0 = Header_1190ce0<Header2_1190ce0, 256>;
using Header4_1190ce0 = Header_1190ce0<Header3_1190ce0, 4096>;
using Header5_1190ce0 = Header_1190ce0<Header4_1190ce0, 4096>;

// Partial view of Scaleform::HeapPT::PageTable.
class PageTable_1190ce0
{
public:
    enum : std::uint64_t
    {
        Heap_Lv2_PageShift = 20,
        Heap_Lv3_PageShift = 28,
        Heap_Lv4_PageShift = 40,
        Heap_Lv5_PageShift = 52,
        Heap_Lv6_PageShift = 64,
        Heap_Lv2_TableSize = 1ULL << (Heap_Lv3_PageShift - Heap_Lv2_PageShift),
        Heap_Lv3_TableSize = 1ULL << (Heap_Lv4_PageShift - Heap_Lv3_PageShift),
        Heap_Lv4_TableSize = 1ULL << (Heap_Lv5_PageShift - Heap_Lv4_PageShift),
        Heap_Lv5_TableSize = 1ULL << (Heap_Lv6_PageShift - Heap_Lv5_PageShift),
        kLv2Mask = (1ULL << Heap_Lv2_PageShift) - 1,
        kLv3Mask = (1ULL << Heap_Lv3_PageShift) - 1,
        kLv4Mask = (1ULL << Heap_Lv4_PageShift) - 1,
        kLv5Mask = (1ULL << Heap_Lv5_PageShift) - 1,
    };

    void UnmapRange(void* mem, std::uint64_t size);

private:
    Starter_1190ce0* pStarter;     // 00
    Header5_1190ce0  RootTable[1]; // 08
};
