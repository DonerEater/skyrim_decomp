// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source fnv_decomp and f3_decomp through the included world space header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2aaa10 TESObjectLAND::Function2aaa10
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// CI hash: 0x2aaa10 ?Function2aaa10@TESObjectLAND@@QEBAMXZ
// Adapted bodies: none
#include "TESObjectLAND_2aaa10.h"

namespace {
// The height used when no world space supplies one.
constexpr float kDefaultHeight = -2048.0f;
}

// Returns the default land height of the world space of the parent cell, or a fixed height for a land without a cell, in an interior cell or without a world space.
float TESObjectLAND::Function2aaa10() const
{
    float height = kDefaultHeight;
    if (parentCell && !parentCell->IsInteriorCell() && parentCell->worldSpace) {
        height = parentCell->worldSpace->GetDefaultLandHeight();
    }
    return height;
}
