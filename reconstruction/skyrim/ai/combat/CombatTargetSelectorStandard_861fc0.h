// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: adapted from the merged unit skyrim/ai/combat/CombatTargetSelector_861ce0 (0x861ce0, MIT), which builds the base; the derived part is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatTargetSelectorStandard: STANDIN EXE_RTTI; the merged CombatTargetSelectorStandard_862bd0.h and CombatTargetSelectorStandard_862c90.h declare it over other views of the base, which have no constructor with arguments
// CombatTargetSelectorStandard::CombatTargetSelectorStandard: CRASHLOGGER_PDB(59818@2026.10.24)
// a_arg1, a_arg2: GUESS(low)
// unk28, unk2C: GUESS(low); two 32-bit fields that start at zero, one 64-bit field in the two merged headers, whose functions do not tell
// CombatTargetSelector, NiRefObject, ObjectRefHandle, Function561900: from skyrim/ai/combat/CombatTargetSelector_861ce0.h and the header it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/combat/CombatTargetSelector_861ce0.h"

class CombatTargetSelectorStandard : public CombatTargetSelector
{
public:
    CombatTargetSelectorStandard(void* a_arg1, std::uint32_t a_arg2);  // compared: 0x861fc0
    ~CombatTargetSelectorStandard() override;

    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
};
static_assert(offsetof(CombatTargetSelectorStandard, unk28) == 0x28, "CombatTargetSelectorStandard::unk28 offset");
static_assert(offsetof(CombatTargetSelectorStandard, unk2C) == 0x2C, "CombatTargetSelectorStandard::unk2C offset");
static_assert(sizeof(CombatTargetSelectorStandard) == 0x30, "CombatTargetSelectorStandard size");
