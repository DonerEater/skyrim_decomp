// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// PageTable_1190940::RemapRange, RemapRange, UnmapRange, MapRange, SetSegmentInRange, GetSegmentFast, pTable, Count: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// PageTable_1190940, HeapSegment_1190940, Level0_1190940, Level1_1190940, Level2_1190940, Level3_1190940, mem, newSize, oldSize, size, addr, seg, ok: GUESS(low); remaps a page-table range to a new size and restores the old mapping on failure
#pragma once

#include <cstddef>

struct HeapSegment_1190940;

struct Level3_1190940
{
    HeapSegment_1190940** pTable;
    std::size_t           Count;
};

struct Level2_1190940
{
    Level3_1190940* pTable;
    std::size_t     Count;
};

struct Level1_1190940
{
    Level2_1190940* pTable;
    std::size_t     Count;
};

struct Level0_1190940
{
    std::size_t     Count;
    Level1_1190940* pTable;
};

// Partial view of Scaleform::HeapPT::PageTable.
class PageTable_1190940
{
public:
    bool RemapRange(void* mem, std::size_t newSize, std::size_t oldSize);
    void UnmapRange(void* mem, std::size_t size);                                    // callee at 0x1190ce0
    bool MapRange(void* mem, std::size_t size);                                      // callee at 0x1190540
    void SetSegmentInRange(std::size_t addr, std::size_t size, HeapSegment_1190940* seg);  // callee at 0x1190a30

    HeapSegment_1190940* GetSegmentFast(std::size_t addr) const
    {
        return reinterpret_cast<const Level0_1190940*>(this)[addr >> 52]
            .pTable[(addr >> 40) & 0xFFF]
            .pTable[(addr >> 28) & 0xFFF]
            .pTable[static_cast<unsigned char>(addr >> 20)]
            .pTable[static_cast<unsigned char>(addr >> 12)];
    }

    std::size_t     Count;
    Level1_1190940* pTable;
};
