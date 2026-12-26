// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's run-time type information; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing with the cited sibling body at hand; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_b_o2.cpp:408 (the same steps in the later game)
// 0x5c5d70 DisguiseEffect::InitiateDetectionCheck
// Adapted bodies: DisguiseEffect::InitiateDetectionCheck and the constructor of DisguiseEffect::DetectionChecker, from src/f4staging/f4blk_140c50000_b_o2.cpp:408 and :514
#include "DisguiseEffect_5c5d70.h"

namespace
{
    // guess: how urgently the answers are wanted.
    constexpr std::int32_t kNormalPriority = 3;
}

// Asks every living actor nearby whether it detects the player, and dispels this disguise from the actor the player
// is taken for.
void DisguiseEffect::InitiateDetectionCheck()
{
    state = State::kInitiate;

    const CheckerPointer checker(new DetectionChecker(this));

    ProcessLists* const processLists = g_processLists219e570;
    for (std::uint32_t i = 0; i < processLists->highActorHandles.QSize(); ++i) {
        const ActorHandle        handle = processLists->highActorHandles[i];
        const ActorPointer18ff80 actor(handle);
        if (actor && !actor->IsDead(false)) {
            actor->Function6a2350(g_player3230778, checker.get(), kNormalPriority);
        }
    }
    checker->Function7c4de0();
    checker->disguise = nullptr;

    Actor* const other = g_player3230778->Function75b960();
    if (other) {
        other->sub_140552A00(effect, spell, g_player3230778, false);
    }
    if (state == State::kInitiate) {
        state = State::kWaiting;
    }
}
