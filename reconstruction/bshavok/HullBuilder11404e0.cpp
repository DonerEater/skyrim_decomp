// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included headers; Fallout 4 PDB names, 2013 linker map names, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x11404e0 HullBuilder11404e0::AppendPositions
// CI hash: 0x11404e0 ?AppendPositions@HullBuilder11404e0@@QEBAHAEAU?$hkArray@T__m128@@@@@Z
// Adapted bodies: none
#include "HullBuilder11404e0.h"

#include "hkStaticClassNameRegistry_b32480.h"

// Appends the position of every point in the list.
int HullBuilder11404e0::AppendPositions(hkArray<__m128>& a_positions) const
{
    __m128* target = ExpandBy(a_positions, vertexCount);
    for (const HullVertex_11401a0* vertex = vertices; vertex; vertex = vertex->next) {
        __m128& position = *target++;
        position = vertex->position;
    }
    return vertexCount;
}
