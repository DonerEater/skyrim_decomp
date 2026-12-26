// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9976d0 TESWorldSpace::Function9976d0
// Adapted bodies: none
#include "TESWorldSpace_9976d0.h"

namespace
{
    // The ray starts this high, above all land.
    constexpr float         kStartHeight = 500000.0f;
    constexpr std::uint32_t kResultsGrowBy = 8;
}

// Finds the height of the distant land at a place with a ray straight down and tells whether the ray hit it;
// without a hit the height comes from the height data of the world.
bool TESWorldSpace::Function9976d0(TESWorldSpace* a_world, float a_x, float a_y, float& a_height)
{
    bool found = false;
    if (a_world) {
        NiPick pick(0, kResultsGrowBy);
        pick.observeAppCullFlag = false;
        pick.pickType = PickType::FIND_FIRST;
        pick.sortType = SortType::SORT;

        const NiPoint3   start(a_x, a_y, kStartHeight);
        BGSTerrainChunk* chunk = a_world->GetWorldTerrainManager()->GetChunkForPoint(start, true);
        if (chunk && chunk->unk08) {
            NiAVObject* land = chunk->unk08;
            if (land->worldBound.m_iRadiusAsInt == 0 && chunk->unk18) {
                NiUpdateData data{ 0.0f, 0 };
                chunk->unk18->UpdateObjectUpwards(data);
            }
            pick.root = land;
            found = pick.PickObjects(start, -g_unitZ20ced68, false);
        }
        if (found) {
            a_height = start.z - pick.pickResults.m_pBase[0]->m_fDistance;
        } else {
            a_world->GetMaxHeightAtPoint(NiPoint3(a_x, a_y, 0.0f), a_height);
        }
    }
    return found;
}
