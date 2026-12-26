// Source exposure: mixed (sibling sources; CrashLogger PDB names; the pinned image listing; community headers through the included header; the image's run-time type information).
// Code origin: adapted from the cited sibling body; layouts, slots and calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_a_f4.cpp:290
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406dbfd0.cpp:1697 (the step from the asked speed to the real one, with the same getter; read after the match)
// Adapted bodies: MovementAgentPathFollowerStandard::PrepareActionAtNode from the cited sibling (CC0-1.0)
// 0x11d1c80 MovementAgentPathFollowerStandard::PrepareActionAtNode
// message, action, data: GUESS(low)
#include "MovementAgentPathFollowerStandard_11d1c80.h"

// Works out the speed for the action at a node: the one the action asks for, else the request's; without an action, the speed at the goal.
void MovementAgentPathFollowerStandard::PrepareActionAtNode(const PathFollowerStateUpdateData& a_update, std::uint32_t a_nodeIndex)
{
    BSTSmartPointer<MovementMessage> message;
    if (a_nodeIndex < solution->currentPathingNodes._size) {
        if (solution->currentPathingNodes[a_nodeIndex].GetActionAtNode(message)) {
            IPathFollowerAction* action = message->AsPathFollowerAction();
            PathFollowerActionPrepareData data = { 0.0f };
            if (action && action->Prepare(a_update, data)) {
                actionSpeed = data.normalizedSpeed;
                return;
            }
            actionSpeed = GetMovementState()->Function11d6ac0(request->GetMovementParameters()->GetNormalizedSpeed());
            return;
        }
    }
    actionSpeed = GetSpeedAtGoal();
}
