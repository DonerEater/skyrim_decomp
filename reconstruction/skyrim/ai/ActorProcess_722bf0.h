// Source exposure: mixed (community declarations; CrashLogger PDB names; the run-time type information of the image; sibling source fnv_decomp and f3_decomp through gamebryo/nimain/NiPointer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SIT_SLEEP_STATE, SIT_SLEEP_STATE::kWantToSit, SIT_SLEEP_STATE::kWantToStand: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/A/ActorState.h
// IsSitting, state, a_subject: GUESS(low)
// Text_19228f0, Text_1922900, Text_1922910: GUESS(low); texts in the image, named after their addresses
// ActorProcess, Actor: from skyrim/ai/ActorProcess_6f31a0.h and skyrim_shared/actors/Actor_675930.h, labelled there
// BSFixedStringCI, ClassTypeLeaf17eed0: from unmapped/support/FreeFunction_549640.h, labelled there
// Adapted bodies: none
#pragma once

#include <cstdint>

#include "skyrim/ai/ActorProcess_6f31a0.h"
#include "skyrim_shared/actors/Actor_675930.h"
#include "unmapped/support/FreeFunction_549640.h"

// The int underlying type is a guess that the match does not prove, as in the merged header
// skyrim/controls/WeaponRightSwingHandler.h; CommonLibSSE-NG declares std::uint32_t.
enum class SIT_SLEEP_STATE : int
{
    kWantToSit = 1,
    kWantToStand = 4
};

// Tells whether an actor sits, or is about to sit down or to stand up.
inline bool IsSitting(const Actor* a_subject)
{
    const SIT_SLEEP_STATE state = static_cast<SIT_SLEEP_STATE>(a_subject->actorState1.sitSleepState);
    return state >= SIT_SLEEP_STATE::kWantToSit && state <= SIT_SLEEP_STATE::kWantToStand;
}

extern const char Text_19228f0[];
extern const char Text_1922900[];
extern const char Text_1922910[];
