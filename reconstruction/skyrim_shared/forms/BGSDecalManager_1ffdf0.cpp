// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: BGSDecalManager::UpdateSimpleDecals adapted from the cited sibling body and corrected to the pinned image listing; the lock was drafted from the listing before the cited body was read, which has the same shape
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1ffdf0 BGSDecalManager::UpdateSimpleDecals
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsdecalmanager.cpp:36
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d7cfa0.cpp:59 (BSNonReentrantSpinLock::Lock)
// Community source: BSNonReentrantSpinLock::Lock and BSNonReentrantSpinLock::Unlock resemble powerof3/CommonLibSSE@654e55f src/RE/B/BSAtomic.cpp:12 and :20 (found by the origin check after drafting; that file was not opened; nothing was adapted from it; GPL-3.0)
// Adapted bodies: BGSDecalManager::UpdateSimpleDecals from the cited sibling
#include "BGSDecalManager_1ffdf0.h"

namespace
{
    constexpr std::uint32_t kFinalizeState = 6;
}

// Builds every waiting decal while the renderer is locked, counts the ones that worked, and empties the list.
void BGSDecalManager::UpdateSimpleDecals()
{
    BSNonReentrantSpinLockGuard guard(g_decalLock21a3df0);
    Renderer_Lock(&g_renderer3331f40);
    for (std::uint32_t i = 0; i < decals.size(); ++i) {
        BSTempEffectSimpleDecal* const decal = decals[i].get();
        if (decal) {
            decal->Initialize();
            if (decal->state == kFinalizeState) {
                decal->FinalizeGeometry();
            }
            if (decal->unk55) {
                ++decalCount;
            }
        }
    }
    decals.Clear();
    Renderer_Unlock(&g_renderer3331f40);
}
