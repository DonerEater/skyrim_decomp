// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CommonLibSSE-NG's BSNavmesh declarations for the layout names; community declarations via bscore/BSTArray.h, bscore/BSTSmartPointer.h and gamebryo/nimain/NiPointer.h; the FNV and Fallout 3 siblings through gamebryo/nimain/NiPointer.h; the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; the CrashLogger PDB BSNavmesh layout record; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the layout names follow the CrashLogger records, the method names are placeholders.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11deeb0 BSNavmesh_11deeb0::Function11deeb0
// Adapted bodies: none.
#include "BSNavmesh_11deeb0.h"

// Empties the navmesh: frees its arrays and grid, and releases the obstacles and doors it holds.
void BSNavmesh_11deeb0::Function11deeb0()
{
    AutoMemContext context(kMemoryContextNavmesh);
    vertices.Clear();
    triangles.Clear();
    extraEdgeInfo.Clear();
    meshGrid.Function11dd1f0();
    coverArray.Clear();
    ClearWithItems(obstacles);
    ClearWithItems(doorPortals);
}
