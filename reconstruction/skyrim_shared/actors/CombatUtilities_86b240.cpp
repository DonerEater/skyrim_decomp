// Source exposure: mixed (sibling sources; community headers; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; offsets are read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_9_f2.cpp:107
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_1_f4.cpp:337
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_d_o2.cpp:602
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ba0000_6_o2.cpp:64 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ba0000_6_o2.cpp:66 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x86b240 CombatUtilities::CalculateActorRange
// Adapted bodies: CalculateActorRange with its range helpers, CalculateItemMaxRange and IsActorUsingUnarmed, from the cited sibling bodies (CC0-1.0)
#include "CombatUtilities_86b240.h"

// The longest range of the offensive items an actor has equipped, or its reach with bare hands, plus the size of the actor and the target.
float CombatUtilities::CalculateActorRange(Actor* apActor, TESObjectREFR* apTarget)
{
    float range = 0.0F;
    if (apActor && apActor->currentProcess) {
        // NOTE: original: both helpers look for the process again; in the cited sibling IsActorUsingUnarmed does so too.
        range = GetMaximumEquippedRange(apActor);
        if (range == 0.0F && IsActorUsingUnarmed(apActor)) {
            const float scale = apActor->GetScale();
            range = apActor->Function6874a0() * scale;
        }
        if (range > 0.0F) {
            range += GetAttackerTargetExtents(apActor, apTarget);
        }
    }
    return range;
}
