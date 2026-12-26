// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: PageTable_1190ce0::UnmapRange.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1190ce0 UnmapRange@PageTable_1190ce0
// CI hash: 0x1190ce0 ?UnmapRange@PageTable_1190ce0@@QEAAXPEAX_K@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_1_o2.cpp:845
// Adapted bodies: PageTable_1190ce0::UnmapRange.
#include "PageTable_1190ce0.h"

// Releases page-table references covering [mem, mem+size) and frees empty levels via the starter allocator.
void PageTable_1190ce0::UnmapRange(void* mem, std::uint64_t size)
{
    const std::uint64_t address = reinterpret_cast<std::uint64_t>(mem);
    const std::uint64_t startIndex5 = address >> Heap_Lv5_PageShift;
    const std::uint64_t endIndex5   = (address + size - 1) >> Heap_Lv5_PageShift;
    for (std::uint64_t i5 = startIndex5; i5 <= endIndex5; ++i5) {
        Header5_1190ce0* table5 = RootTable + i5;
        std::uint64_t i4 = 0;
        std::uint64_t endIndex4 = Heap_Lv4_TableSize - 1;
        if (i5 == startIndex5) {
            i4 = (address & kLv5Mask) >> Heap_Lv4_PageShift;
        }
        if (i5 == endIndex5) {
            endIndex4 = ((address + size - 1) & kLv5Mask) >> Heap_Lv4_PageShift;
        }
        const std::uint64_t startIndex4 = i4;

        for (; i4 <= endIndex4; ++i4) {
            Header4_1190ce0* table4 = table5->GetTable(i4);
            std::uint64_t i3 = 0;
            std::uint64_t endIndex3 = Heap_Lv3_TableSize - 1;
            if (i4 == startIndex4) {
                i3 = (address & kLv4Mask) >> Heap_Lv3_PageShift;
            }
            if (i4 == endIndex4) {
                endIndex3 = ((address + size - 1) & kLv4Mask) >> Heap_Lv3_PageShift;
            }
            const std::uint64_t startIndex3 = i3;

            for (; i3 <= endIndex3; ++i3) {
                Header3_1190ce0* table3 = table4->GetTable(i3);
                std::uint64_t i2 = 0;
                std::uint64_t endIndex2 = Heap_Lv2_TableSize - 1;
                if (i3 == startIndex3) {
                    i2 = (address & kLv3Mask) >> Heap_Lv2_PageShift;
                }
                if (i3 == endIndex3) {
                    endIndex2 = ((address + size - 1) & kLv3Mask) >> Heap_Lv2_PageShift;
                }

                for (; i2 <= endIndex2; ++i2) {
                    Header2_1190ce0* table2 = table3->GetTable(i2);
                    table2->Release(pStarter);
                }
                table3->Release(pStarter);
            }
            table4->Release(pStarter);
        }
        table5->Release(pStarter);
    }
}
