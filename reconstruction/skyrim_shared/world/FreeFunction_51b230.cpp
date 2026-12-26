// Source exposure: mixed (CrashLogger PDB names and sibling declarations through the included header; fo4-private through the merged unit named below; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: written from the pinned image listing; the loop has the shape of the merged unit reconstruction/skyrim_shared/world/BGSQueuedObjectUpgrade_51c600.cpp
// SPDX-License-Identifier: CC0-1.0
// 0x51b230 Function51b230
// Adapted bodies: TestBit and the child loop, from reconstruction/skyrim_shared/world/BGSQueuedObjectUpgrade_51c600.cpp (BGSQueuedObjectUpgrade::CheckPreconditions), itself adapted from fo4-private@1b765c70 src/Shared/DistantTerrain/BGSTerrainUpdateManager.cpp:314 (author-permission)
#include "FreeFunction_51b230.h"

// Returns whether bit 7 of the requested node's state is set and each of its four children has a bit of 0x120 set.
bool Function51b230(const BGSQueuedObjectUpgrade* a_request)
{
    const BGSTerrainNode* const node = a_request->pNode;
    if (!TestBit(node->nodeState, kNodeReadyBit)) {
        return false;
    }
    for (std::uint32_t i = 0; i < kChildCount; ++i) {
        // NOTE: original reads the child's state even when the node has no child array
        const BGSTerrainNode* const child = node->pChildren ? &node->pChildren[i] : nullptr;
        if ((child->nodeState & kChildReadyMask) == 0) {
            return false;
        }
    }
    return true;
}
