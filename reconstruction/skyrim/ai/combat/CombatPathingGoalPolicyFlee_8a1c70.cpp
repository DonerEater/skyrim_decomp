// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x8a1c70 CombatPathingGoalPolicyFlee::IsGoal
// CI hash: 0x8a1c70 ?IsGoal@CombatPathingGoalPolicyFlee@@QEBA_NAEBUNavmeshLocation_8a1c70@@@Z
// Adapted bodies: none
#include "CombatPathingGoalPolicyFlee_8a1c70.h"

// Whether fleeing can end at the location: it is far enough away, and its triangle does not carry the flag that the
// owner's state rules out.
bool CombatPathingGoalPolicyFlee::IsGoal(const NavmeshLocation_8a1c70& a_location) const
{
    bool result = false;
    if (CombatPathingGoalPolicyRetreat::IsGoal(a_location)) {
        if (!a_location.HasTriangleFlag() || !owner10->HasStateFlag()) {
            result = true;
        }
    }
    return result;
}
