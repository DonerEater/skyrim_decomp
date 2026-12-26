// Source exposure: mixed (sibling sources; community declarations; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling destructors; members, offsets, order and calls corrected from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fc9df0.cpp:1082
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007c0000_o2.cpp:49602
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/combat/projectile.cpp:9476
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7f8e30 Projectile::~Projectile
// Adapted bodies: Projectile::~Projectile from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fc9df0.cpp:1082, momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007c0000_o2.cpp:49602 and momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/combat/projectile.cpp:9476 (CC0-1.0)
#include "Projectile_7f8e30.h"

// Takes the projectile out of everything that still knows it, then lets go of what it holds.
Projectile::~Projectile()
{
    AutoMemContext context(kProjectileContext);

    delete unk150;
    unk150 = nullptr;
    {
        AutoMemContext phantomContext(kPhantomContext);
        unk0E8 = nullptr;
    }
    Function17fcd0(this, nullptr, true);

    if (sndCountdown.IsValid()) {
        sndCountdown.Stop();
        if (sndCountdown.IsValid()) {
            sndCountdown.Functioncc9dd0();
        }
    }
    sndHandle.Stop();
    sndHandle.Functioncc9dd0();

    if (g_vats31a5720) {
        if (g_vats31a5720->firstProjectile == this) {
            g_vats31a5720->SetFirstProjectile(nullptr);
        }
        if (g_vats31a5720->lastProjectile == this) {
            g_vats31a5720->SetLastProjectile(nullptr);
        }
    }

    ObjectRefHandlePtr target(GetDesiredTarget());
    if (TestFlag(kActiveInInventoryBit) && target) {
        Actor* const actor = target->AsActor();
        if (actor && actor->currentProcess) {
            actor->currentProcess->SetPlantedExplosiveFlag(false);
        }
        target->RemoveItem(data.objectReference, 1, ITEM_REMOVE_REASON::kRemove, nullptr, nullptr);
    }

    if (light) {
        g_shadowSceneNode20d68b0->RemoveLightByNode(light.get());
        light = nullptr;
    }
    RemoveImpacts();
    if (!g_dataHandler219ded8->Function1c2280()) {
        g_combatManager3254a78->GetThreatMap()->RemoveThreat(this);
    }
    delete unk148;
    unk148 = nullptr;
    unk118 = nullptr;
    actorCause = nullptr;
    TESObjectREFR::Predestroy();
}
