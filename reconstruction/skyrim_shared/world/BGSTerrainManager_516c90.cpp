// Source exposure: mixed (sibling sources; sibling symbol map; community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body; the released objects and their order come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_2_f4_mbstarrayheap-bstarray.cpp:116
// 0x516c90 BGSTerrainManager::KillSDM
// Adapted bodies: BGSTerrainManager::KillSDM
#include "BGSTerrainManager_516c90.h"

namespace
{
    constexpr std::uint32_t kTerrainMemoryContext = 0x55;
    constexpr std::uint32_t kLevelCount = 4;
}

// Lets go of the nodes of the distant terrain, frees what its chunks and tree blocks share, and deletes the update queue.
void BGSTerrainManager::KillSDM()
{
    AutoMemContext context(kTerrainMemoryContext);

    g_object3203520 = nullptr;
    g_object3203528 = nullptr;
    g_object3203538 = nullptr;
    g_object3203540 = nullptr;
    g_object3203530 = nullptr;
    for (std::uint32_t i = 0; i < kLevelCount; ++i) {
        spLODLandRootPerLevel[i] = nullptr;
    }

    BGSDistantTreeBlock::DeallocateStaticData();
    BGSTerrainChunk::DeallocateStaticData(true);

    delete g_updateManager3203350;
}
