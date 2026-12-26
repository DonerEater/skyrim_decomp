// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BGSQueuedObjectInitialLoad_51b4f0::CheckValid.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x51b4f0 BGSQueuedObjectInitialLoad_51b4f0::CheckValid
// CI hash: 0x51b4f0 ?CheckValid@BGSQueuedObjectInitialLoad_51b4f0@@QEAA_NXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_a_o2.cpp:679
// Adapted bodies: BGSQueuedObjectInitialLoad_51b4f0::CheckValid, from src/f4staging/f4blk_1407c0000_a_o2.cpp (0x1407ca6d0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BGSQueuedObjectInitialLoad_51b4f0.h"

// Returns false when node has a parent with ObjectsAttached set, or when one of the four children of node exists with neither ObjectsUnloaded nor ObjectsMapOnly set; otherwise returns true.
bool BGSQueuedObjectInitialLoad_51b4f0::CheckValid()
{
    if (node->parent && node->parent->HasState(BGSTerrainNode_51b4f0::ObjectsAttached)) {
        return false;
    }
    for (std::uint32_t i = 0; i < 4; ++i) {
        BGSTerrainNode_51b4f0* child = node->GetChild(i);
        if (child && !child->HasState(BGSTerrainNode_51b4f0::ObjectsUnloaded) && !child->HasState(BGSTerrainNode_51b4f0::ObjectsMapOnly)) {
            return false;
        }
    }
    return true;
}
