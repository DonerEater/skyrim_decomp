// Source exposure: mixed (sibling sources; sibling symbol map; community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body; the released objects and their order come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_2_f4_mbstarrayheap-bstarray.cpp:116
// Adapted bodies: BGSTerrainManager::KillSDM
// g_object3203528, g_object3203538, g_object3203540, g_object3203530, kTerrainMemoryContext, kLevelCount: GUESS(low)
// spLODLandRootPerLevel: SYMBOLS(tesv-2013-map); as in the merged gamebryo/nimain/NiNode_8ab10.h
// BGSTerrainManager, BGSTerrainChunk, BGSDistantTreeBlock, BGSTerrainUpdateManager: from skyrim_shared/world/BGSTerrainManager_9976d0.h, labelled there
#pragma once

#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/world/BGSTerrainManager_9976d0.h"

// Four nodes of the distant terrain. The merged gamebryo/nimain/NiNode_1745e80.cpp takes 0x3203538 for the parent of the landscape levels
// and 0x3203528 for that of the water; the other two are not known.
extern NiPointer<NiNode> g_object3203528;  // data at 0x3203528
extern NiPointer<NiNode> g_object3203530;  // data at 0x3203530
extern NiPointer<NiNode> g_object3203538;  // data at 0x3203538
extern NiPointer<NiNode> g_object3203540;  // data at 0x3203540

// One root node for each level of detail of the landscape; the merged gamebryo/nimain/NiNode_8ab10.h declares it too.
extern NiPointer<NiNode> spLODLandRootPerLevel[4];  // data at 0x3203548
