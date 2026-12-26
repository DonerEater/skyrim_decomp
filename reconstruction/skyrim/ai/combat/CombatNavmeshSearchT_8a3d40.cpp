// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x8a3d40 CombatNavmeshSearchT<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>::Slot02
// CI hash: 0x8a3d40 ?Slot02@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@UEAA_NAEBVBSFastNavmeshTriLocation@@@Z
// 0x8d2f70 CombatNavmeshSearchT<CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard>::Slot02
// CI hash: 0x8d2f70 ?Slot02@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@UEAA_NAEBVBSFastNavmeshTriLocation@@@Z
// Adapted bodies: none
#include "CombatNavmeshSearchT_8a3d40.h"

// Passes the triangle of the location and the cover the goal policy keeps to Function814fc0 and returns its answer.
template <class Goal, class Search>
bool CombatNavmeshSearchT<Goal, Search>::Slot02(const BSFastNavmeshTriLocation& a_location)
{
    return Function814fc0(a_location.triangle, this->GetCover());
}

template bool CombatNavmeshSearchT<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>::Slot02(const BSFastNavmeshTriLocation&);
template bool CombatNavmeshSearchT<CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard>::Slot02(const BSFastNavmeshTriLocation&);
