// Source exposure: mixed (the pinned image listing; run-time type information; community declarations; CrashLogger PDB names; sibling sources; solved units of this project).
// Code origin: adapted from the cited sibling body; the construction in place and the two calls on the new path follow the pinned image listing
// Adapted bodies: CombatPathUtilities::CreatePath, from f4blk_1411f0000_7_o2.cpp:1276
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411f0000_7_o2.cpp:1276 (CombatPathUtilities::CreatePath)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included bsscript/Actor_6b6a90.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// WeightedPath, reference, path: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8ed2d0 CombatPathUtilities::CreatePath
#include "CombatPathUtilities_8ed2d0.h"

// Makes a path to the one reference in the list, or to the best of several, weighted by their costs.
CombatPath* CombatPathUtilities::CreatePath(Actor* apActor, const BSScrapArray<BSTTuple<ObjectRefHandle, float>>& arReferenceArray,
    const BSScrapArray<float>& arCostArray, std::uint32_t aSpeed)
{
    if (arReferenceArray.size == 1) {
        const RefPtr17ed00 reference(ItemAt(arReferenceArray, 0).first);
        return Function8ecc80(apActor, reference.get(), ItemAt(arReferenceArray, 0).second, aSpeed);
    }

    using WeightedPath = CombatPathT<CombatPathRequestWeightedMultiGoal, CombatPathDestinationRefs>;
    CombatPath* const path =
        new WeightedPath(apActor, CombatPathRequestWeightedMultiGoal(arCostArray), CombatPathDestinationRefs(arReferenceArray));
    path->Function8da190();
    path->Function8d95e0(aSpeed);
    return path;
}
