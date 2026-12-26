// Source exposure: mixed (the pinned image listing; community declarations through bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11e9760 Table_11e9760::~Table_11e9760
#include "FreeFunction_11e9760.h"

// Destroys all occupied scatter-table entries, frees the backing table via MemoryManager, and resets counts.
Table_11e9760::~Table_11e9760()
{
    ClearEachImpl(ClearEntry_11e9760, true);
}
