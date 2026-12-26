// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the image takes both square roots without a check for a negative operand, which only the fast floating point model leaves out.
// 0x8d72c0 CombatPathingGoalPolicyFindCover::Estimate
// CI hash: 0x8d72c0 ?Estimate@CombatPathingGoalPolicyFindCover@@QEBAMPEBUNode888b90@@@Z
// Adapted bodies: none
#include "CombatPathingGoalPolicyFindCover_8d72c0.h"

// Returns how far the node lies inside the minimum or outside the maximum distance, or zero between the two.
float CombatPathingGoalPolicyFindCover::Estimate(const Node888b90* a_node) const
{
    const CoverSearch_8d72c0* const search = static_cast<const CoverSearch_8d72c0*>(unk00);
    const float x = a_node->position[0] - search->center[0];
    const float y = a_node->position[1] - search->center[1];
    const float z = a_node->position[2] - search->center[2];
    const float squaredDistance = x * x + y * y + z * z;
    float result = 0.0f;
    if (squaredDistance < search->minDistance * search->minDistance) {
        result = search->minDistance - std::sqrt(squaredDistance);
    } else if (squaredDistance > search->maxDistance * search->maxDistance) {
        result = std::sqrt(squaredDistance) - search->maxDistance;
    }
    return result;
}
