// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ActorProcess_66fc40, ActorProcess_66fc40::Function66fc40, a_hand, equipped, kLeftHand, kRightHand: GUESS(low); ActorProcess_66fc40 is a view of ActorProcess, whose included declaration lacks this member function
// ActorProcess, TESForm: CRASHLOGGER_PDB(59818@2026.10.24); with both hand getters from skyrim_shared/actors/Actor_6dd720.h, labelled there
#pragma once

#include <cstdint>

#include "../../skyrim_shared/actors/Actor_6dd720.h"

class ActorProcess_66fc40 : public ActorProcess
{
public:
    // The hand numbers the caller passes.
    static constexpr std::uint32_t kLeftHand = 0;
    static constexpr std::uint32_t kRightHand = 1;

    TESForm* Function66fc40(const std::uint32_t& a_hand) const;  // compared: 0x66fc40
};
