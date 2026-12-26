// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names; the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4494c0 TESObjectCELL::Function4494c0
// Adapted bodies: none
#include "TESObjectCELL_4494c0.h"

// Makes a new location, points it back at this cell and fills its info from a zeroed seed.
CellInfoNode* TESObjectCELL::Function4494c0()
{
    CellInfoNode* node = static_cast<CellInfoNode*>(g_interiorCellCreator_31e7780->Create());
    node->owner = this;
    CellInfoSeed seed = {0.0f, 0.0f, 0.0f};
    FillInfo(&node->info, seed);
    return node;
}
