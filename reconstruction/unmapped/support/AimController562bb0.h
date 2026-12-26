// Source exposure: mixed (this project's unit for 0x896ce0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// AimController562bb0: GUESS(low) STANDIN
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, TestFlag, a_bit, aimFlags, unk08, static_assert, offsetof, Function8689e0, a_actor, a_target, a_from, a_to, a_unk, kAnswersItself, a_location, aim, attacker, target: GUESS(low)
// CombatController, CombatActorLock, Actor, NiPoint3, GetAttacker, GetTarget, currentAimController, actor, position, Function562bb0: from the included headers, labelled there
#pragma once

#include "../../skyrim/ai/combat/CombatPath.h"

#include <cstddef>
#include <cstdint>

// The part of an aim controller that is read here.
class AimController562bb0
{
public:
    virtual ~AimController562bb0();  // 00
    virtual void Slot01();           // 01
    virtual void Slot02();           // 02
    virtual void Slot03();           // 03
    virtual void Slot04();           // 04
    virtual void Slot05();           // 05
    virtual bool Slot06();           // 06

    // Tells whether one flag is set.
    bool TestFlag(std::uint32_t a_bit) const { return (aimFlags >> a_bit) & 1; }

    std::uint32_t unk08[13];  // 08
    std::uint32_t aimFlags;   // 3C
};
static_assert(offsetof(AimController562bb0, aimFlags) == 0x3C, "aimFlags offset");

// guess: tells whether an actor at a place could reach its target at another place; what the last number does is not known.
bool Function8689e0(const Actor* a_actor, const Actor* a_target, const NiPoint3& a_from, const NiPoint3& a_to, std::int32_t a_unk);  // callee at 0x8689e0
