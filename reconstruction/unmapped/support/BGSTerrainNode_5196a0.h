// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; skyrim_shared/world/BGSTerrainManager_516eb0.h, labelled there; unmapped/support/BGSTerrainNode_519350.h, labelled there; unmapped/support/FreeFunction_51a3f0.h, labelled there; unmapped/support/FreeFunction_51a180.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BGSTerrainNode::Function5196a0.
// Function5108c0, Function504da0, a_handle, a_node, a_level, a_x, a_y: GUESS(low)
// index, node: GUESS(low) STANDIN; placeholder names
// IsLoaded: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp
// BGSTerrainNode_519350, AreObjectsRequested, GetChild, IsLandRequested, GetLevel, baseCellX, baseCellY, block, chunk, g_level3203584, g_level3203588, mapBlock, mapChunk, manager, minimumLevel, nodeState: from unmapped/support/BGSTerrainNode_519350.h, labelled there
// Function51a3f0, Database51a3f0: from unmapped/support/FreeFunction_51a3f0.h, labelled there
// Function51a180, Database51a180, EntryHandle51a180, entry: from unmapped/support/FreeFunction_51a180.h, labelled there
#pragma once

#include "../../skyrim_shared/world/BGSTerrainManager_516eb0.h"
#include "BGSTerrainNode_519350.h"
#include "FreeFunction_51a180.h"
#include "FreeFunction_51a3f0.h"

// Not reconstructed here; guess: request the land or object entry of a node and return 1 when it was requested.
int Function5108c0(EntryHandle51a180<Database51a3f0>& a_handle, BGSTerrainNode_519350* a_node, std::uint32_t a_level,
                   std::int16_t a_x, std::int16_t a_y);
int Function504da0(EntryHandle51a180<Database51a180>& a_handle, BGSTerrainNode_519350* a_node, std::uint32_t a_level,
                   std::int16_t a_x, std::int16_t a_y);
