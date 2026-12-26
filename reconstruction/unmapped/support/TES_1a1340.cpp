// Source exposure: mixed (pinned-image observations; the sibling reconstruction named below; declarations of skyrim_shared/world/GridCellArray_226c40.h, bscore/AutoMemContext.h, bscore/MemoryManager.h and unmapped/support/FreeFunction_519a80.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling reconstruction, checked against the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400f0000_6_o2.cpp:57
// 0x1a1340 TES::ResizeGrid
// CI hash: 0x1a1340 ?ResizeGrid@TES@@QEAAXI@Z
// a_gridSize, context, oldSize, grid, destOffset, sourceOffset, dest, source, x, y: GUESS(low)
// memory context 0x59: OBSERVED; the number the image passes
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// gSetting2079eb0: from unmapped/support/FreeFunction_519a80.h, labelled there
// Adapted bodies: ResizeGrid, from src/f4staging/f4blk_1400f0000_6_o2.cpp (0x1400f6600) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "TES_1a1340.h"

#include "../../bscore/AutoMemContext.h"
#include "FreeFunction_519a80.h"

// Guess: replaces the loaded grid with one of the new size, moving the cells that both have.
void TES::ResizeGrid(std::uint32_t a_gridSize)
{
    // What this scope allocates counts for one memory context.
    AutoMemContext context(0x59);
    const std::uint32_t oldSize = gSetting2079eb0;

    if (oldSize != a_gridSize) {
        gSetting2079eb0 = a_gridSize;

        GridCellArray* grid = new GridCellArray;

        // NOTE: original calls the base's SetCenter directly here, not the override of GridCellArray.
        grid->GridArray::SetCenter(loadedGrid->unk08, loadedGrid->unk0C);

        std::uint32_t destOffset;
        std::uint32_t sourceOffset;
        if (oldSize < a_gridSize) {
            destOffset = (a_gridSize - oldSize) >> 1;
            sourceOffset = 0;
        } else {
            sourceOffset = (oldSize - a_gridSize) >> 1;
            destOffset = 0u - sourceOffset;
        }
        for (std::uint32_t x = sourceOffset; x < oldSize - sourceOffset; ++x) {
            for (std::uint32_t y = sourceOffset; y < oldSize - sourceOffset; ++y) {
                TESObjectCELL** dest = grid->GetCellSlot(x + destOffset, y + destOffset);
                TESObjectCELL** source = loadedGrid->GetCellSlot(x, y);
                *dest = *source;
                *source = nullptr;
            }
        }

        // The old grid goes through its virtual destructor.
        delete loadedGrid;
        loadedGrid = grid;
    }
}
