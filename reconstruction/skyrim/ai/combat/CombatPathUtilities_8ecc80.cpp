// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from f4g_1411f7cb0.cpp:276, f4blk_140840000_9_f4_mnipoint3copy-nipoint3.cpp:706 and f4blk_1411f0000_7_o2.cpp:851 to the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411f7cb0.cpp:276
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140840000_9_f4_mnipoint3copy-nipoint3.cpp:706
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411f0000_7_o2.cpp:851
// 0x8ecc80 CombatPathUtilities::CreatePath
// Adapted bodies: CombatPathUtilities::CreatePath follows f4g_1411f7cb0.cpp:276, with the creation of the path from f4blk_140840000_9_f4_mnipoint3copy-nipoint3.cpp:706; the body at f4blk_1411f0000_7_o2.cpp:851, the same choice for an actor, was read for comparison
#include "CombatPathUtilities_8ecc80.h"

// Starts a path that follows a reference: a flight for a flying actor, a standard path otherwise.
CombatPath* CombatPathUtilities::CreatePath(Actor* a_actor, TESObjectREFR* a_ref, float a_radius, std::uint32_t a_speed)
{
    const CombatPathDestinationRef destination(a_ref, a_radius);

    CombatPath* path;
    if (a_actor->IsFlying()) {
        path = new CombatPathT<CombatPathRequestFlight, CombatPathDestinationRef>(a_actor, destination);
    } else {
        path = new CombatPathT<CombatPathRequestStandard, CombatPathDestinationRef>(a_actor, destination);
    }

    path->Function8da190();
    path->Function8d95e0(a_speed);
    return path;
}
