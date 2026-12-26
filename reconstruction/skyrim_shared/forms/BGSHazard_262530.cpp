// Source exposure: mixed (the pinned image listing and its RTTI; sibling sources; sibling symbol map; community headers; CrashLogger PDB names and layouts).
// Code origin: adapted from the cited sibling body of the explosion form; offsets, slots and the parameters come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_d_o2.cpp:747 (BGSExplosion::QueueModelsImpl there)
// 0x262530 BGSHazard::QueueModelsImpl
// Adapted bodies: BGSHazard::QueueModelsImpl follows the first half of the cited function (CC0-1.0).
#include "BGSHazard_262530.h"

// Queues the hazard's own model and the models of its impact data set.
void BGSHazard::QueueModelsImpl(BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>& arQueued, std::uint32_t aePriority, QueuedFile* apParent)
{
    if (model.HasValue()) {
        arQueued->AddRequest(this, BSModelDB::DBTraits::ArgsType(TES::GetLODMult(this)));
    }

    if (data.impactDataSet) {
        data.impactDataSet->QueueModelsImpl(arQueued, aePriority, apParent);
    }
}
