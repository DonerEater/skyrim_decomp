// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body; order of calls, constants and offsets come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_2_f4.cpp:265
// 0x5169f0 BGSTerrainManager::UnloadAll
// Adapted bodies: BGSTerrainManager::UnloadAll; the helpers are named in the header
#include "BGSTerrainManager_5169f0.h"

namespace
{
    constexpr std::uint32_t kTerrainMemoryContext = 0x55;
    // guess: one bit per kind of loaded data; the bit that differs is kept unless the terrain shuts down.
    constexpr std::uint32_t kEverything = 0x3F;
    constexpr std::uint32_t kEverythingButMapData = 0x2F;
}

// Unloads the data of all terrain nodes and empties the terrain databases, on request with the data the chunks and tree blocks share.
void BGSTerrainManager::UnloadAll(bool abUnloadStaticData, bool abShutdown)
{
    AutoMemContext context(kTerrainMemoryContext);
    if (!hasLOD) {
        return;
    }
    const std::uint32_t dataToUnload = abShutdown ? kEverything : kEverythingButMapData;
    if (rootNode) {
        rootNode->UnloadDataRecurse(dataToUnload);
    }
    g_updateManager3203350->CancelAllUpdates();
    g_queuedTaskManager31fd0e8->Reset();
    g_queuedTaskManager31eeb80->Reset();
    g_subsystemC31f4e38->Reset();
    g_queuedTaskManager31fd0e8->ReleaseEntries(true);
    g_queuedTaskManager31eeb80->ReleaseEntries(true);
    g_subsystemC31f4e38->ReleaseEntries(true);
    if (abUnloadStaticData) {
        BGSTerrainChunk::DeallocateStaticData(false);
        BGSDistantTreeBlock::DeallocateStaticData();
        bStaticDataLoaded = false;
    }
    if (g_object3203520) {
        g_object3203520->DetachAllChildren();
        g_object3203520->CompactChildArray();
    }
}
