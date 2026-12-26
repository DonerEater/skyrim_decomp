// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1200fc0 BSPathingLOSGridMap::Function1200fc0
// Adapted bodies: none in this file; the headers name their own
#include "BSPathingLOSGridMap_1200fc0.h"

// Writes the map to a stream: the number of grids, each navmesh ID with its grid, then one number, the location and two more numbers.
void BSPathingLOSGridMap::Function1200fc0(BSPathingStreamWrite* a_stream)
{
    a_stream->WriteUInt32(grids.size());
    for (BSTHashMap<std::uint32_t, BSPathingLOSGrid*>::Iterator it = grids.begin(); it != grids.end(); ++it) {
        std::uint32_t navMeshID = 0;
        BSPathingLOSGrid* grid = nullptr;
        it.Get(navMeshID, grid);
        a_stream->WriteUInt32(navMeshID);
        // NOTE: original: the grid is used without a null check
        grid->Func2_1410ED660(a_stream);
    }
    a_stream->WriteFloat(unk38);
    location.Write(*a_stream);
    a_stream->WriteFloat(radius);
    a_stream->WriteFloat(unk74);
}
