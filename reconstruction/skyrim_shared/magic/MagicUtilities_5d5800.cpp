// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d5800 MagicUtilities::CanBeReanimated
// CI hash: 0x5d5800 ?CanBeReanimated@MagicUtilities@@SA_NAEAVActor@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_3_f4.cpp:7 MagicUtilities::CanBeReanimated (CC0-1.0)
// Adapted bodies: MagicUtilities::CanBeReanimated from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
#include "MagicUtilities_5d5800.h"

namespace
{
    // The body part whose loss rules out a return.
    constexpr std::uint32_t kHeadLimb = 1;

    // The bit of the extra flags that rules out a return.
    constexpr std::uint32_t kNoReanimateFlag = 2;
}

// Only a dead body that kept its head and was not turned to ash can come back.
bool MagicUtilities::CanBeReanimated(Actor& a_actor)
{
    const ObjectRefHandlePtr ashPile(a_actor.extraList.GetAshPileRef());
    return a_actor.IsDead(false) && a_actor.actorState1.lifeState != ACTOR_LIFE_STATE::kEssentialDown &&
           !a_actor.IsLimbGone(kHeadLimb) && !ashPile && !a_actor.extraList.TestFlags172810(kNoReanimateFlag);
}
