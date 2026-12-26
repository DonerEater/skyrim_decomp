// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below; CombatTargetSelectorStandard::SelectTarget resembles the sibling body cited below, which was read only after this one was written and gave names, no code
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410a0000_2_f4.cpp:569
// CombatTargetSelectorStandard, CombatTargetSelector: EXE_RTTI
// target, unk1C, unk20, unk28: GUESS(low); the names of the merged unit CombatTargetSelectorStandard_862200.h
// controller, actor, picked, Function81cce0: GUESS(low)
// a_actor, a_group, Slot05: GUESS(low)
// CombatTargetSelector::SelectTarget, CombatTargetSelectorStandard::SelectTarget, CombatTargetSelectorStandard::FindBestTarget, fCombatTargetSelectorSwitchedUpdateTime, fCombatTargetSelectorUpdateTime: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsmain/Setting_675110.h"
#include "skyrim/ai/combat/CombatController_80ee90.h"
#include "skyrim_shared/refs/HandleManager18ff80_786350.h"

extern Setting fCombatTargetSelectorSwitchedUpdateTime;  // rva: 0x20a16e8
extern Setting fCombatTargetSelectorUpdateTime;  // rva: 0x20a16d0

bool Function81cce0(CombatGroup* a_group, Actor* a_actor);  // callee: 0x81cce0

class CombatTargetSelector : public CombatObject
{
public:
    virtual void        Slot05();            // 05
    virtual ActorHandle SelectTarget() = 0;  // 06

    CombatController* controller;  // 10
    ActorHandle       target;      // 18
    std::uint32_t     unk1C;       // 1C
    std::uint32_t     unk20;       // 20
};

class CombatTargetSelectorStandard : public CombatTargetSelector
{
public:
    ActorHandle SelectTarget() override;  // 06, compared: 0x862040
    ActorHandle FindBestTarget();  // callee: 0x8622e0

    AITimer unk28;  // 28
};
static_assert(offsetof(CombatTargetSelectorStandard, target) == 0x18, "CombatTargetSelectorStandard::target offset");
static_assert(offsetof(CombatTargetSelectorStandard, unk28) == 0x28, "CombatTargetSelectorStandard::unk28 offset");
