// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2b25e0 TESObjectLAND::Function2b25e0
// Adapted bodies: none
#include "TESObjectLAND_2b25e0.h"

// Returns true when the flags name a height map, texture layers or vertex colors.
bool TESObjectLAND::Function2b25e0() const
{
    if (data.flags & OBJ_LAND::kVertexNormals_HeightMap) {
        return true;
    }
    if (data.flags & OBJ_LAND::kLayers) {
        return true;
    }
    if (data.flags & OBJ_LAND::kVertexColors) {
        return true;
    }
    return false;
}
