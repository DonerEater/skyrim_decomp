// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BGSQueuedTerrainInitialLoad_51ae20::CheckValid.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x51ae20 BGSQueuedTerrainInitialLoad_51ae20::CheckValid
// CI hash: 0x51ae20 ?CheckValid@BGSQueuedTerrainInitialLoad_51ae20@@QEAA_NXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_a_o2.cpp:858
// Adapted bodies: BGSQueuedTerrainInitialLoad_51ae20::CheckValid, from src/f4staging/f4blk_1407c0000_a_o2.cpp (0x1407ca7b0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BGSQueuedTerrainInitialLoad_51ae20.h"

// Returns false when the parent of node has TerrainAttached set, or when one of the four children of node exists without TerrainUnloaded set; otherwise returns true.
bool BGSQueuedTerrainInitialLoad_51ae20::CheckValid()
{
    if (node->parent->HasState(BGSTerrainNode_51ae20::TerrainAttached)) {
        return false;
    }
    for (std::uint32_t i = 0; i < 4; ++i) {
        BGSTerrainNode_51ae20* child = node->GetChild(i);
        if (child && !child->HasState(BGSTerrainNode_51ae20::TerrainUnloaded)) {
            return false;
        }
    }
    return true;
}
