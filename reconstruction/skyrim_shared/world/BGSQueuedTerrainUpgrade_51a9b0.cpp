// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x51a9b0 BGSQueuedTerrainUpgrade_51a9b0::CommitTerrainUpgrade
// Adapted bodies: Database51a9b0::Release (in the header) from Function514e00 of unmapped/support/FreeFunction_514e00.cpp
#include "BGSQueuedTerrainUpgrade_51a9b0.h"

// guess: each child with loaded data takes that data over and gets its state bits; then the node itself does.
void BGSQueuedTerrainUpgrade_51a9b0::CommitTerrainUpgrade()
{
    for (std::uint32_t i = 0; i < TerrainNode_51a9b0::kChildCount; ++i) {
        if (handles[i].entry) {
            TerrainNode_51a9b0* const child = node->GetChild(i);
            Function5111e0(handles[i].entry->data);
            child->task = std::move(handles[i]);
            child->ChangeFlags(0x1A, 0x4);
        }
    }
    node->Function5186a0(1);
    node->ChangeFlags(0x16, 0x8);
}
