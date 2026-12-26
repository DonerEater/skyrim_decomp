// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatController, attackerHandle, handleCount, cachedAttacker: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatController_82d3c0: GUESS(low); the merged CombatController of CombatActorRef.h does not declare the pointer at 0x38
// Function82d3c0, Function41edd0, GetAttackerRef, combatStyle, a_item, a_actor, a_flag, a_style, unk00, unk2C, unk40, unkCC: GUESS(low); guess: combatStyle, from its use beside the attacker and an inventory item
// CombatActorRef, CombatActorLock, Actor, ActorHandle: from CombatActorRef.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatActorRef.h"

float Function41edd0(Actor* a_actor, void* a_item, bool a_flag, void* a_style);  // compared callee: 0x41edd0

class CombatController_82d3c0
{
public:
    float Function82d3c0(void* a_item) const;  // compared: 0x82d3c0

    // The cached pointer is used while handleCount is non-zero, the handle otherwise.
    CombatActorRef GetAttackerRef() const
    {
        std::uint32_t handle;
        Actor*        actor;
        if (handleCount) {
            actor = cachedAttacker;
            handle = 0;
        } else {
            handle = attackerHandle.handle;
            actor = nullptr;
        }
        CombatActorRef ref;
        ref.handle = handle;
        ref.actor = actor;
        return ref;
    }

    std::uint8_t  unk00[0x28];     // 00
    ActorHandle   attackerHandle;  // 28
    std::uint8_t  unk2C[0x0C];     // 2C
    void*         combatStyle;     // 38
    std::uint8_t  unk40[0x88];     // 40
    std::uint32_t handleCount;     // C8
    std::uint32_t unkCC;           // CC
    Actor*        cachedAttacker;  // D0
};
static_assert(offsetof(CombatController_82d3c0, attackerHandle) == 0x28, "attackerHandle offset");
static_assert(offsetof(CombatController_82d3c0, combatStyle) == 0x38, "combatStyle offset");
static_assert(offsetof(CombatController_82d3c0, handleCount) == 0xC8, "handleCount offset");
static_assert(offsetof(CombatController_82d3c0, cachedAttacker) == 0xD0, "cachedAttacker offset");
