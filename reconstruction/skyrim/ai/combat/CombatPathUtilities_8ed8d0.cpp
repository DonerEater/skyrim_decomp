// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing in the shape of the merged Character::CreateStraightPath (skyrim_shared/actors/Character_8ed500.cpp), before f4blk_1411f0000_8_f4.cpp:281 was read; names from it are labelled
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411f0000_8_f4.cpp:281
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411f0000_8_o2.cpp:165
// 0x8ed8d0 CombatPathUtilities::CreateLandingPath
// Adapted bodies: CombatPathUtilities::CreateLandingPath (from the merged Character_8ed500.cpp); the helpers are named in the header
#include "CombatPathUtilities_8ed8d0.h"

// Starts a combat path on which the actor flies to a reference and lands there, turned the way the reference is.
CombatPath* CombatPathUtilities::CreateLandingPath(Actor* apActor, const TESObjectREFR* apLandingRef, LANDING_TYPE aeLandingType, std::uint32_t a_speed)
{
    using LandingPath = CombatPathT<CombatPathRequestLanding, CombatPathDestinationLocation>;
    const CombatPathDestinationLocation destination(apLandingRef->GetWorldLocation(), g_defaultRadius19675c0);
    const CombatPathRequestLanding      request(apLandingRef, apLandingRef->data.angle.z, aeLandingType, 0.0f);
    CombatPath*                         path = new LandingPath(apActor, request, destination);
    path->Function8da190();
    path->Function8d95e0(a_speed);
    return path;
}
