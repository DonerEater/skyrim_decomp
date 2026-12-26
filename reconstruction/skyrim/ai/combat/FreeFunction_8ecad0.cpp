// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations, also through Character_685cd0.h and MemoryManager.h; sibling-build symbol names through MemoryManager.h).
// Code origin: written from the pinned image listing; the path classes and the shape of the body follow Character::CreateStraightPath in the merged skyrim_shared/actors/Character_8ed500.h and .cpp; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8ecad0 Function8ecad0
// CI hash: 0x8ecad0 ?Function8ecad0@@YAPEAVCombatPath@@PEAVCharacter@@AEBUPathLocation8ecad0@@MI@Z
// actorState1, flyState, FlightPhase685cd0, kGrounded, kPerched: from skyrim_shared/actors/Character_685cd0.h, labelled there
// Adapted bodies: Function8ecad0 and the constructors of the path classes, after the merged skyrim_shared/actors/Character_8ed500.cpp and .h
#include "FreeFunction_8ecad0.h"

// Starts a combat path to a place and gives it its speed. An actor on the ground or perched walks; any other flies.
CombatPath* Function8ecad0(Character* a_actor, const PathLocation8ecad0& a_location, float a_radius, std::uint32_t a_speed)
{
    using StandardPath = CombatPathT<CombatPathRequestStandard, CombatPathDestinationLocation>;
    using FlightPath = CombatPathT<CombatPathRequestFlight, CombatPathDestinationLocation>;

    const CombatPathDestinationLocation destination(a_location, a_radius);
    CombatPath* path;
    if (a_actor->actorState1.flyState != FlightPhase685cd0::kGrounded && a_actor->actorState1.flyState != FlightPhase685cd0::kPerched) {
        path = new FlightPath(a_actor, destination);
    } else {
        path = new StandardPath(a_actor, destination);
    }
    path->Function8da190();
    path->Function8d95e0(a_speed);
    return path;
}
