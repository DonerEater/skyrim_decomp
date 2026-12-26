// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x311640 TESWorldSpace::GetSkyCell
// CI hash: 0x311640 ?GetSkyCell@TESWorldSpace@@QEAAPEAVTESObjectCELL@@XZ
// Adapted bodies: TESWorldSpace::GetSkyCell, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_6_f4.cpp (CC0-1.0).
#include "TESWorldSpace_311640.h"

// guess: the context the memory of a sky cell is filed under.
constexpr std::uint32_t kSkyCellContext = 0x6A;
// A form flag; its meaning for a cell is not known.
constexpr std::uint32_t kFormFlag2000 = 0x2000;

// Returns the cell of the sky: the parent's when this world uses it, else the own one, which is made on first use.
TESObjectCELL* TESWorldSpace::GetSkyCell()
{
    AutoMemContext context(kSkyCellContext);
    TESObjectCELL* result = skyCell;
    if (!result) {
        TESWorldSpace* parent = GetParentWorld(PARENT_USE_SKY_CELL);
        if (parent) {
            result = parent->GetSkyCell();
        } else {
            TESObjectCELL* cell = new TESObjectCELL();
            cell->SetInterior_2bf550(false);
            cell->formFlags |= kFormFlag2000;
            cell->CreateCellData_2bbc80();
            cell->SetWorldSpace_2c39b0(this);
            skyCell = cell;
            result = cell;
        }
    }
    return result;
}
