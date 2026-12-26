// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// PageTable_1190a30::SetSegmentInRange, SetSegmentInRange, GetTable, pStarter, pTable, RefCount, pSegment, Heap_Lv1_PageShift, Heap_Lv2_PageShift, Heap_Lv3_PageShift, Heap_Lv4_PageShift, Heap_Lv5_PageShift, Heap_Lv6_PageShift, Heap_Lv1_TableSize, Heap_Lv2_TableSize, Heap_Lv3_TableSize, Heap_Lv4_TableSize, Heap_Lv5_TableSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// PageTable_1190a30, Starter_1190a30, HeapSegment_1190a30, Header1_1190a30, Header2_1190a30, Header3_1190a30, Header4_1190a30, Header5_1190a30, Header_1190a30, address, size, seg, lastAddr, startIndex5, endIndex5, i5, table5, startIndex4, endIndex4, i4, table4, startIndex3, endIndex3, i3, table3, startIndex2, endIndex2, i2, table2, startIndex1, endIndex1, i1, table1, rootTable, kLv2Mask, kLv3Mask, kLv4Mask, kLv5Mask, i: GUESS(low); assigns seg to every leaf page-table entry covering [address, address+size)
#pragma once

#include <cstdint>

struct HeapSegment_1190a30;
struct Starter_1190a30;

struct Header1_1190a30
{
    HeapSegment_1190a30* pSegment;
};

template <class T>
struct Header_1190a30
{
    T* GetTable(std::uint64_t i) const { return &pTable[i]; }

    T*            pTable;
    std::uint64_t RefCount;
};

using Header2_1190a30 = Header_1190a30<Header1_1190a30>;
using Header3_1190a30 = Header_1190a30<Header2_1190a30>;
using Header4_1190a30 = Header_1190a30<Header3_1190a30>;
using Header5_1190a30 = Header_1190a30<Header4_1190a30>;

// Partial view of Scaleform::HeapPT::PageTable.
class PageTable_1190a30
{
public:
    enum : std::uint64_t
    {
        Heap_Lv1_PageShift = 12,
        Heap_Lv2_PageShift = 20,
        Heap_Lv3_PageShift = 28,
        Heap_Lv4_PageShift = 40,
        Heap_Lv5_PageShift = 52,
        Heap_Lv6_PageShift = 64,
        Heap_Lv1_TableSize = 1ULL << (Heap_Lv2_PageShift - Heap_Lv1_PageShift),
        Heap_Lv2_TableSize = 1ULL << (Heap_Lv3_PageShift - Heap_Lv2_PageShift),
        Heap_Lv3_TableSize = 1ULL << (Heap_Lv4_PageShift - Heap_Lv3_PageShift),
        Heap_Lv4_TableSize = 1ULL << (Heap_Lv5_PageShift - Heap_Lv4_PageShift),
        Heap_Lv5_TableSize = 1ULL << (Heap_Lv6_PageShift - Heap_Lv5_PageShift),
        kLv2Mask = (1ULL << Heap_Lv2_PageShift) - 1,
        kLv3Mask = (1ULL << Heap_Lv3_PageShift) - 1,
        kLv4Mask = (1ULL << Heap_Lv4_PageShift) - 1,
        kLv5Mask = (1ULL << Heap_Lv5_PageShift) - 1,
    };

    void SetSegmentInRange(std::uint64_t address, std::uint64_t size, HeapSegment_1190a30* seg);

private:
    Starter_1190a30* pStarter;     // 00
    Header5_1190a30  RootTable[1]; // 08
};
