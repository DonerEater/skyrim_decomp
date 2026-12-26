// Source exposure: mixed (pinned-image observations; the sibling reconstruction named below; declarations of skyrim_shared/world/GridCellArray_226c40.h, bscore/AutoMemContext.h, bscore/MemoryManager.h and unmapped/support/FreeFunction_519a80.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling reconstruction, checked against the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400f0000_6_o2.cpp:57
// 0x1a1340 TES::ResizeGrid
// TES::ResizeGrid, TES: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name chosen here, body adapted from the file named in the .cpp
// TES::gap00, TES::loadedGrid, a_size, a_gridSize: GUESS(low)
// GetCellSlot, GridCellArray, TESObjectCELL: from skyrim_shared/world/GridCellArray_226c40.h, labelled there
// GridArray, SetCenter: from skyrim_shared/world/GridArray_226c60.h, labelled there
// unk08, unk0C: GUESS(low); members of skyrim_shared/world/GridArrayLayout.h, read here as the centre of the grid
// MemoryManager, MemoryManager::Instance, MemoryManager::Allocate: from bscore/MemoryManager.h, labelled there
// Adapted bodies: ResizeGrid, from src/f4staging/f4blk_1400f0000_6_o2.cpp (0x1400f6600) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#pragma once

#include "../../bscore/MemoryManager.h"
#include "../../skyrim_shared/world/GridCellArray_226c40.h"

#include <cstddef>
#include <cstdint>


// A grid array lives on the game heap.
inline void* GridCellArray::operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

class TES
{
public:
    void ResizeGrid(std::uint32_t a_gridSize);

    std::uint8_t gap00[0x78];
    GridCellArray* loadedGrid;
};
static_assert(offsetof(TES, loadedGrid) == 0x78, "TES::loadedGrid offset");
