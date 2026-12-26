// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing, on the shared combat headers of this folder; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141150000_2_f4.cpp declares CombatBehaviorFlyingAttack::checkTargetTimer, CombatBehaviorFlyingAttack::disableActionController, CombatBehaviorFlyingAttack::path, CombatBehaviorFlyingAttack::targetLocation, CombatBehaviorFlyingAttack::targetSelector, CombatDisableActionController::actorHandle, CombatTargetSelectorFixed::controller, CombatTargetSelectorFixed::priority, CombatTargetSelectorFixed::targetHandle (read for names only; no code was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140840000_b_o2.cpp:629 resembles CombatDisableActionController::operator new (operatornew in the origin check) (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none
// CombatBehaviorThread, g_currentThread_tls_0x6a0: from the merged header CombatBehaviorThread.h, labelled there
// CombatTargetSelectorFixed, CombatTargetSelectorFixed::CombatTargetSelectorFixed, CombatTargetSelectorFixed::operator new, CombatDisableActionController, CombatDisableActionController::CombatDisableActionController, CombatDisableActionController::operator new, CombatBehaviorFlyingAttack: EXE_RTTI STANDIN; only the members used here are declared, the bases between them are left out
// CombatTargetSelectorFixed::IsValid, CombatTargetSelectorFixed::kInvalid: GUESS(low); the offsets, sizes, order and constants are from the listing
// CombatTargetSelectorFixed::Update, CombatTargetSelectorFixed::controller, CombatTargetSelectorFixed::priority, CombatTargetSelectorFixed::targetHandle, CombatTargetSelectorFixed::flags, CombatDisableActionController::actorHandle, CombatBehaviorFlyingAttack::Enter, CombatBehaviorFlyingAttack::Update, CombatBehaviorFlyingAttack::path, CombatBehaviorFlyingAttack::targetSelector, CombatBehaviorFlyingAttack::disableActionController, CombatBehaviorFlyingAttack::targetLocation, CombatBehaviorFlyingAttack::checkTargetTimer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); members are spelled there with a type prefix (spPath, fReach)
#pragma once

#include "CombatPath.h"
#include "Setting.h"

// Holds on to one target.
class CombatTargetSelectorFixed : public CombatObject
{
public:
    CombatTargetSelectorFixed(CombatController* a_controller, Actor* a_target, std::uint32_t a_priority);  // callee at 0x862a40
    virtual void Update();  // 05

    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // The target can still be fought.
    bool IsValid() const { return (flags & kInvalid) == 0; }

    static constexpr std::uint32_t kInvalid = 1 << 1;

    CombatController* controller;    // 10
    std::uint32_t     priority;      // 18
    ActorHandle       targetHandle;  // 1C
    std::uint32_t     flags;         // 20
};
static_assert(sizeof(CombatTargetSelectorFixed) == 0x28, "CombatTargetSelectorFixed size");

// Stops the actor from doing something for as long as this object lives.
class CombatDisableActionController : public CombatObject
{
public:
    explicit CombatDisableActionController(Actor* a_actor);  // callee at 0x8bcb50

    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    ActorHandle actorHandle;  // 10
};
static_assert(sizeof(CombatDisableActionController) == 0x18, "CombatDisableActionController size");

class CombatBehaviorFlyingAttack
{
public:
    void Enter();
    void Update();

    NiPointer<CombatPath>                path;            // 00
    NiPointer<CombatTargetSelectorFixed> targetSelector;  // 08
    NiPointer<CombatDisableActionController>  disableActionController;  // 10
    NiPoint3                             targetLocation;  // 18
    AITimer                              checkTargetTimer;           // 24
};
