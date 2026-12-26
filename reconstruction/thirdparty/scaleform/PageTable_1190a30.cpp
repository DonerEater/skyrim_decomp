// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: PageTable_1190a30::SetSegmentInRange.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1190a30 SetSegmentInRange@PageTable_1190a30
// CI hash: 0x1190a30 ?SetSegmentInRange@PageTable_1190a30@@QEAAX_K0PEAUHeapSegment_1190a30@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_1_o2.cpp:690
// Adapted bodies: PageTable_1190a30::SetSegmentInRange.
// CrashLogger lists 0x1190a30 under another name; nothing in this body confirms that one, so the name here is a guess from what the code does.
#include "PageTable_1190a30.h"

// Stores seg in every level-1 page-table entry covering [address, address+size).
void PageTable_1190a30::SetSegmentInRange(std::uint64_t address, std::uint64_t size, HeapSegment_1190a30* seg)
{
    const std::uint64_t lastAddr    = address + size - 1;
    const std::uint64_t startIndex5 = address >> Heap_Lv5_PageShift;
    const std::uint64_t endIndex5   = lastAddr >> Heap_Lv5_PageShift;
    for (std::uint64_t i5 = startIndex5; i5 <= endIndex5; ++i5) {
        const Header5_1190a30* table5 = RootTable + i5;
        std::uint64_t startIndex4 = 0;
        std::uint64_t endIndex4   = Heap_Lv4_TableSize - 1;
        if (i5 == startIndex5) {
            startIndex4 = (address & kLv5Mask) >> Heap_Lv4_PageShift;
        }
        if (i5 == endIndex5) {
            endIndex4 = (lastAddr & kLv5Mask) >> Heap_Lv4_PageShift;
        }

        for (std::uint64_t i4 = startIndex4; i4 <= endIndex4; ++i4) {
            const Header4_1190a30* table4 = table5->GetTable(i4);
            std::uint64_t startIndex3 = 0;
            std::uint64_t endIndex3   = Heap_Lv3_TableSize - 1;
            if (i4 == startIndex4 && i5 == startIndex5) {
                startIndex3 = (address & kLv4Mask) >> Heap_Lv3_PageShift;
            }
            if (i4 == endIndex4 && i5 == endIndex5) {
                endIndex3 = (lastAddr & kLv4Mask) >> Heap_Lv3_PageShift;
            }

            for (std::uint64_t i3 = startIndex3; i3 <= endIndex3; ++i3) {
                const Header3_1190a30* table3 = table4->GetTable(i3);
                std::uint64_t startIndex2 = 0;
                std::uint64_t endIndex2   = Heap_Lv2_TableSize - 1;
                if (i3 == startIndex3 && i4 == startIndex4 && i5 == startIndex5) {
                    startIndex2 = (address & kLv3Mask) >> Heap_Lv2_PageShift;
                }
                if (i3 == endIndex3 && i4 == endIndex4 && i5 == endIndex5) {
                    endIndex2 = (lastAddr & kLv3Mask) >> Heap_Lv2_PageShift;
                }

                for (std::uint64_t i2 = startIndex2; i2 <= endIndex2; ++i2) {
                    const Header2_1190a30* table2 = table3->GetTable(i2);
                    std::uint64_t startIndex1 = 0;
                    std::uint64_t endIndex1   = Heap_Lv1_TableSize - 1;
                    if (i2 == startIndex2 && i3 == startIndex3 && i4 == startIndex4 && i5 == startIndex5) {
                        startIndex1 = (address & kLv2Mask) >> Heap_Lv1_PageShift;
                    }
                    if (i2 == endIndex2 && i3 == endIndex3 && i4 == endIndex4 && i5 == endIndex5) {
                        endIndex1 = (lastAddr & kLv2Mask) >> Heap_Lv1_PageShift;
                    }

                    for (std::uint64_t i1 = startIndex1; i1 <= endIndex1; ++i1) {
                        Header1_1190a30* table1 = table2->GetTable(i1);
                        table1->pSegment = seg;
                    }
                }
            }
        }
    }
}
