// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included headers; Fallout 4 PDB names, 2013 linker map names, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HullBuilder11404e0, HullBuilder11404e0::AppendPositions, HullBuilder11404e0::unk00, HullBuilder11404e0::vertices, HullBuilder11404e0::vertexCount: GUESS(low) STANDIN; the hull builder of HullBuilder_11401a0.h, whose view does not have the number of points
// a_positions, target, vertex, position: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "HullBuilder_11401a0.h"
#include "hkArray.h"

class HullBuilder11404e0
{
public:
    // Adds the position of every point to the end of the array and returns how many there are.
    int AppendPositions(hkArray<__m128>& a_positions) const;  // compared: 0x11404e0

    std::uint8_t        unk00[0x18];  // 00
    HullVertex_11401a0* vertices;     // 18
    int                 vertexCount;  // 20
};
static_assert(offsetof(HullBuilder11404e0, vertices) == 0x18, "vertices offset");
static_assert(offsetof(HullBuilder11404e0, vertexCount) == 0x20, "vertexCount offset");
