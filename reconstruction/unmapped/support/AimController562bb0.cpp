// Source exposure: mixed (this project's unit for 0x896ce0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x562bb0 CombatController::Function562bb0
#include "AimController562bb0.h"

namespace
{
    // The flag of an aim controller that has an answer of its own.
    constexpr std::uint32_t kAnswersItself = 11;
}

// Asks about a place that the actor could go to; the aim controller answers when it can.
bool CombatController::Function562bb0(const NiPoint3& a_location)
{
    AimController562bb0* const aim = static_cast<AimController562bb0*>(currentAimController);
    if (aim && aim->TestFlag(kAnswersItself)) {
        return aim->Slot06();
    }
    const CombatActorLock attacker(GetAttacker());
    const CombatActorLock target(GetTarget());
    return Function8689e0(attacker.actor, target.actor, a_location, target.actor->position, -1);
}
