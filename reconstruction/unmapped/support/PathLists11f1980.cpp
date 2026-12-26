// Source exposure: mixed (the pinned image listing; the included array header uses sibling game-code names and bodies, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11f1980 PathLists11f1980::DeleteLists
// CI hash: 0x11f1980 ?DeleteLists@PathLists11f1980@@QEAAX_N@Z
// Adapted bodies: none.
#include "PathLists11f1980.h"

// The lists go first, then the storage of the array itself.
void PathLists11f1980::DeleteLists(bool a_freeStorage)
{
    ForEach([](PathList11f1980* a_list) { delete a_list; });
    if (QBuffer()) {
        if (a_freeStorage) {
            Free();
        }
        iSize = 0;
    }
}
