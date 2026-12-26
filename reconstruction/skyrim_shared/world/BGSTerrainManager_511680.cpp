// Source exposure: mixed (the pinned image listing; CrashLogger names; names from the public Fallout 4 sibling decompilation through accepted units).
// Code origin: original reconstruction from the pinned image listing, except the two adapted bodies of the header; names as labelled in the headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x511680 BGSTerrainManager_511680::Function511680
// CI hash: 0x511680 ?Function511680@BGSTerrainManager_511680@@QEBAIXZ
// Adapted bodies: none here; two in the header, named there.
#include "BGSTerrainManager_511680.h"

// The number of loaded chunks that belong to this manager.
std::uint32_t BGSTerrainManager_511680::Function511680() const
{
    ChunkCounter511680 counter{ this, 0 };
    TerrainChunkDB511680::GetSingleton()->ForEachLoaded(counter);
    return counter.count;
}
