// Source exposure: mixed (sibling sources; community headers; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e00000_7_f4.cpp:329
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6ceb40 Actor::DoWeaponKillForce
// Adapted bodies: Actor::DoWeaponKillForce, from the cited CC0 sibling, with its two named handles
#include "Actor_6ceb40.h"

// guess: the hit pushes at full strength.
constexpr float kFullForceScale = 1.0f;

// Pushes the target of a killing hit away from this actor; hits by projectiles count as ranged.
void Actor::DoWeaponKillForce(const HitData& arData, bool abRanged)
{
    const BSPointerHandle<Actor> targetHandle = arData.target;
    ActorPtr target(targetHandle);
    if (target) {
        const BSPointerHandle<TESObjectREFR> sourceHandle = arData.sourceRef;
        ObjectRefHandlePtr source(sourceHandle);
        target->DoWeaponKillForce(this, arData.totalDamage, kFullForceScale, arData.GetHitDirection(), arData.GetHitPosition(),
            (source && source->AsProjectile()) || abRanged, &arData);
    }
}
