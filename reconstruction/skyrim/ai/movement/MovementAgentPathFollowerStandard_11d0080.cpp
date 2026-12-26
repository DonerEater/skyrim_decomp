// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; sibling sources; the executable's run-time type information; the pinned image listing).
// Code origin: the compared body adapted from the cited sibling, with offsets, slots, constants and calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_7_f4.cpp:447
// 0x11d0080 MovementAgentPathFollowerStandard::StartMovingTowardsHalfwayPoint
// Adapted bodies: MovementAgentPathFollowerStandard::StartMovingTowardsHalfwayPoint from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_7_f4.cpp:447, BSPathingSolution::IsValidNodeIndex and GetNode from :369 and :370 there (CC0-1.0)
#include "MovementAgentPathFollowerStandard_11d0080.h"

// Follows the path up to halfway between the current place and the next action, unless the action asks for another place.
void MovementAgentPathFollowerStandard::StartMovingTowardsHalfwayPoint(const PathFollowerStateUpdateData& data)
{
    constexpr float kHalfway = 0.5f;

    float halfwayParameter = (currentParameter + actionParameter) * kHalfway;
    if (solution->IsValidNodeIndex(actionNodeIndex)) {
        const BSPathingNode&             node = solution->GetNode(actionNodeIndex);
        BSTSmartPointer<MovementMessage> message;
        if (node.GetActionAtNode(message)) {
            if (IPathFollowerAction* const action = message->GetPathFollowerAction()) {
                action->Init(data, static_cast<float>(actionNodeIndex), halfwayParameter);
            }
        }
    }

    halfwayEndCheck.targetParam = halfwayParameter;
    followPath.Init(data, halfwayParameter, 0.0f, actionParameter, halfwayEndCheck);
    eState = PATH_FOLLOWER_STATE::kMovingTowardsHalfwayPoint;
    activeState = &followPath;
}
