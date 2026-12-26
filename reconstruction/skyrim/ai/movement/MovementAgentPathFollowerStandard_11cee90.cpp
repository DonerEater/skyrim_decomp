// Source exposure: mixed (sibling sources; community declarations and CrashLogger PDB names through merged units; the pinned image listing).
// Code origin: adapted from the cited sibling bodies, which do the same steps in two other members, and corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x11cee90 MovementAgentPathFollowerStandard::Function11cee90
// Adapted bodies: MovementAgentPathFollowerStandard::Function11cee90 from ComputeDistanceToCurrentGoal, f4_decomp src/f4staging/f4blk_142500000_a_f2.cpp:101, and GetDistanceToParameterImpl, f4_decomp src/f4staging/f4blk_142500000_a_o2.cpp:921
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_a_f2.cpp:101
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_a_o2.cpp:921
// guard, onPath, distance: GUESS(low)
// delta: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "MovementAgentPathFollowerStandard_11cee90.h"

#include <cmath>

// Adds up the way from the current place on the path to its last node and, when the whole path is there, the gap between
// that node and the goal of the request. A height difference below the allowed one does not count.
bool MovementAgentPathFollowerStandard::Function11cee90(float& arfRetDistance)
{
    BSReadLockGuard guard(lock);
    const bool onPath = IsUsingDetailedPath();
    if (onPath) {
        float distance = spPath->ComputeDistanceBetweenParameters(fLastParameter, static_cast<float>(spPath->GetNumNodes() - 1));
        if (!spPath->bIncompletePath && !spPath->bRequestGoalUnused &&
            spPath->iLastLoadedVirtualNodeIndex == spPath->VirtualPathingNodes.size - 1) {
            const NiPoint3 delta = spPath->GetLastNode()->Location - spRequest->goal.location.point;
            if (std::fabs(delta.z) < spRequest->goal.zDelta) {
                distance += std::sqrt(delta.x * delta.x + delta.y * delta.y);
            } else {
                distance += std::sqrt(delta.x * delta.x + delta.y * delta.y + delta.z * delta.z);
            }
        }
        arfRetDistance = distance;
    }
    return onPath;
}
