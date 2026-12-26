// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: the cell accessors are adapted from the merged unit skyrim_shared/world/TESObjectCELL_2c02b0.h (MIT); names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2c0280 TESObjectCELL::Function2c0280
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// CI hash: 0x2c0280 ?Function2c0280@TESObjectCELL@@QEAA_NXZ
// Adapted bodies: TESObjectCELL::IsInteriorCell and TESObjectCELL::GetCoordinates from skyrim_shared/world/TESObjectCELL_2c02b0.h (MIT)
#include "TESObjectCELL_2c0280.h"

// Reports whether this is an exterior cell that has a height grid.
bool TESObjectCELL::Function2c0280()
{
    bool result = !IsInteriorCell();
    if (result) {
        // NOTE: original reads the exterior data without a null check
        result = GetCoordinates()->maxHeightData != nullptr;
    }
    return result;
}
