// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x511400 BGSTerrainBlock::Detach
// CI hash: 0x511400 ?Detach@BGSTerrainBlock@@QEAAXXZ
// Adapted bodies: none
#include "BGSTerrainBlock_511400.h"

// Takes the root off the land node of the block level, when there is a root or a terrain, a tile with a world and the land;
// removes registered water
// and marks the block as not attached.
// NOTE: original clears the registered flag inside the loop, so water is removed for the first child of the detail node only.
void BGSTerrainBlock::Detach()
{
    constexpr unsigned kMemoryContext = 86;
    BGSTerrainBlock_Scope scope(kMemoryContext);
    if ((root != nullptr || terrain != nullptr) && tile != nullptr && tile->world != nullptr && g_terrainLand3203538 != nullptr) {
        BGSTerrainBlock_Node* const land = BGSTerrainBlock_LandRoot((tile->packedLevel >> 21) & 0x3FC);
        land->ops->detachChild(land, root);
    }
    if (detail != nullptr) {
        for (unsigned i = 0; i < detail->count; ++i) {
            BGSTerrainBlock_Node* const child = detail->children[i];
            NiAVObject* const geometry = child->ops->asGeometry(child);
            if (registered) {
                g_waterSystem21a05e8->RemoveLODWater(geometry, g_terrainWaterRoot3203528);
            }
            registered = false;
        }
    }
    attached = false;
}
