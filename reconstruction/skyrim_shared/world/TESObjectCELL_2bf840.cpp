// Source exposure: mixed (community declarations; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: written from the pinned image listing; GetHeightSteps and MaxHeightGrid follow the merged skyrim_shared/world/TESObjectCELL_2c02b0.h; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2bf840 TESObjectCELL::SetLandHidden
// 0x2cd0f0 TESObjectCELL::GetHeightSteps
// Adapted bodies: TESObjectCELL::GetHeightSteps follows the inline member of the same name in the merged skyrim_shared/world/TESObjectCELL_2c02b0.h.
#include "TESObjectCELL_2bf840.h"

// Sets or clears the hide flag of one land quarter; does nothing for an interior or without cell data.
void TESObjectCELL::SetLandHidden(std::int32_t a_quadrant, bool a_hidden)
{
    if (!IsInteriorCell() && cellData.exterior) {
        SetFlag(cellData.exterior->landHideFlags, 1 << a_quadrant, a_hidden);
    }
}

// Returns the bytes after the floor height, or null for an interior or a cell without a grid.
std::uint8_t* TESObjectCELL::GetHeightSteps()
{
    if (!IsInteriorCell()) {
        // NOTE: original reads the exterior data without a null check
        MaxHeightGrid* grid = cellData.exterior->maxHeightData;
        if (grid) {
            return grid->steps;
        }
    }
    return nullptr;
}
