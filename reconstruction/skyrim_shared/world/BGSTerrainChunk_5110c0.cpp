// Source exposure: mixed (community headers and sibling names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5110c0 BGSTerrainChunk::~BGSTerrainChunk
// CI hash: 0x5110c0 ??1BGSTerrainChunk@@QEAA@XZ
// Adapted bodies: none.
#include "BGSTerrainChunk_5110c0.h"

// Drops what the chunk holds. The last chunk also gives the shared noise texture back.
BGSTerrainChunk::~BGSTerrainChunk()
{
    object18 = nullptr;
    object08 = nullptr;
    object10 = nullptr;
    if (--s_chunkCount31fd090 == 0) {
        if (void* noise = g_noiseTexture31fd0a0.pEntry) {
            g_noiseTexture31fd0a0.pEntry = nullptr;
            ReleaseTextureEntry24dc20(noise);
        }
    }
    flag21 = false;  // NOTE: original clears the flag although the chunk is going away
}
