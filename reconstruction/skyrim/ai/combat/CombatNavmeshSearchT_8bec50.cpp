// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through the included headers; CrashLogger PDB names; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; explicit instantiation of the merged template.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x8bec50 CombatNavmeshSearchT::AddNeighbor
// CI hash: 0x8bec50 ?AddNeighbor@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@UEAAXAEBUBSFastNavmeshTriLocation@@AEBUBSFastNavmeshEdgeHandle@@PEAU?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@M@Z
// BSFastNavmeshTriLocation: CRASHLOGGER_PDB(59818@2026.10.24); declared in skyrim/ai/combat/CombatPathingGoalPolicy.h
// Note: reuses CombatPathingGoalPolicy.h on main, which lays out BSFastNavmeshTriLocation as 0x20 bytes with position at 0x10; the community CrashLogger PDB lists 0x18 bytes with a vtable pointer at 0x00, which disagrees with the matched template layout in the pinned image.
// CrashLogger lists 0x8bec50 as hkbTimerModifierInternalState::Func5, which disagrees with the matched template instantiation here.
// Adapted bodies: none
#include "CombatNavmeshSearchT_8bec50.h"

// Adds a neighboring navmesh triangle to the open set of the search.
template void CombatNavmeshSearchT<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>::AddNeighbor(
    const BSFastNavmeshTriLocation&, const BSFastNavmeshEdgeHandle&, AStarNode<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle>*, float);
