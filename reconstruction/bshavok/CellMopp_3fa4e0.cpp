// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names and layouts; merged units).
// Code origin: adapted from the sibling destructor cited below and corrected to the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: CellMopp::~CellMopp from the sibling line below; the inline bodies named in the header
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/cellmopp.cpp:305
// 0x3fa4e0 CellMopp::~CellMopp
#include "CellMopp_3fa4e0.h"

// Counts the object out and removes its rigid bodies; the members then release what they hold.
CellMopp::~CellMopp()
{
    --ms_count;
    Remove();
}
