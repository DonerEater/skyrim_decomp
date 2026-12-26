// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2b06c0 TESObjectLAND::GetMinBlockHeight
// CI hash: 0x2b06c0 ?GetMinBlockHeight@TESObjectLAND@@QEAAMH@Z
// Adapted bodies: TESObjectLAND::GetMinBlockHeight, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_3_f2.cpp (CC0-1.0).
#include "TESObjectLAND_2b06c0.h"

#include <cfloat>

// Returns the lowest height in one block; without loaded data every point has the world's default land height.
float TESObjectLAND::GetMinBlockHeight(std::int32_t a_block)
{
    if (a_block > 15) {
        return FLT_MAX;
    }

    float lowest = FLT_MAX;
    for (int i = 0; i < 289; ++i) {
        float height;
        if (!loadedData) {
            height = -2048.0f;
            if (parentCell && !parentCell->IsInterior() && parentCell->worldSpace) {
                height = parentCell->worldSpace->GetDefaultLandHeight();
            }
        } else {
            height = loadedData->heights[a_block * 289 + i] + loadedData->baseHeight;
        }
        if (height < lowest) {
            lowest = height;
        }
    }
    return lowest;
}
