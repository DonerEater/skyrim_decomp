// Source exposure: mixed (sibling sources; community headers; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; offsets are read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_9_f2.cpp:107
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_1_f4.cpp:337
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_d_o2.cpp:602
// CombatUtilities::IsActorUsingUnarmed, CombatUtilities::CalculateItemMaxRange, CalculateItemRanges, apActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatUtilities::GetMaximumEquippedRange, items, item, equipped, itemRange, maximum, apItem, minRange, maxRange: GUESS(low)
// Actor, ActorProcess, BSTArray, CombatUtilities, EquippedObject, TESForm: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Actor_73c5c0.h"
#include "CombatUtilities_8669a0.h"

// The longest range at which the actor can use the item.
inline float CombatUtilities::CalculateItemMaxRange(Actor* apActor, TESForm* apItem)
{
    float minRange = 0.0F;
    float maxRange = 0.0F;
    CalculateItemRanges(apActor, apItem, &minRange, &maxRange, nullptr);
    return maxRange;
}

// The longest range of the offensive items among everything an actor has equipped, or zero without any. The walk in the first
// cited file (ForEachEquipped, line 90) asks whether there is a list too.
inline float CombatUtilities::GetMaximumEquippedRange(Actor* apActor)
{
    float maximum = 0.0F;
    if (const BSTArray<ActorProcess::EquippedObject>* items = apActor->GetEquippedItemArray()) {
        for (const ActorProcess::EquippedObject& equipped : *items) {
            TESForm* item = equipped.object;
            if (item && IsOffensiveItem(item)) {
                const float itemRange = CalculateItemMaxRange(apActor, item);
                maximum = maximum > itemRange ? maximum : itemRange;
            }
        }
    }
    return maximum;
}

// Tells whether both hands of an actor are empty.
inline bool CombatUtilities::IsActorUsingUnarmed(Actor* apActor)
{
    return apActor->currentProcess && !apActor->currentProcess->GetEquippedLeftHand() && !apActor->currentProcess->GetEquippedRightHand();
}
