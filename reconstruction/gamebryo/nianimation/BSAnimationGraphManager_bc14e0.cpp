// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbc14e0 BSAnimationGraphManager_bc14e0::UpdateGraphs_bc14e0
// Adapted bodies: BSSpinLock::Unlock (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#include "BSAnimationGraphManager_bc14e0.h"

// Under the graph lock, update every graph and then hand the active one to its slot; reports
// whether every graph was present and updated.
bool BSAnimationGraphManager_bc14e0::UpdateGraphs_bc14e0()
{
    bool updated = true;
    BSSpinLockGuard guard(graphLock);
    for (std::uint32_t i = 0; i < graphs.size; ++i) {
        updated = graphs.Data()[i] && graphs.Data()[i]->Update_bd2f20() && updated;
    }
    if (activeIndex < graphs.size) {
        activeSlot.Set_bebe90(graphs.Data()[activeIndex]);
    }
    return updated;
}
