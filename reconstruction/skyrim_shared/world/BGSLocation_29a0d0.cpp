// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body; the layout, the context value and the absence of a lock come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140370000_f_o2.cpp:421
// 0x29a0d0 BGSLocation::LoadLocation
// Adapted bodies: BGSLocation::LoadLocation; the helpers are named in the header
#include "BGSLocation_29a0d0.h"

namespace
{
    constexpr std::uint32_t kLocationMemoryContext = 0x6B;
}

// Counts one more load of this location and of the locations around it; the first load has the location's references made persistent.
void BGSLocation::LoadLocation()
{
    AutoMemContext context(kLocationMemoryContext);
    if (_InterlockedIncrement(&loadedCount) == 1) {  // atomic, several threads load cells
        HandleLocationLoad();
    }
    if (parentLoc) {
        parentLoc->LoadLocation();
    }
}
