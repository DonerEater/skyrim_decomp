// Source exposure: mixed (sibling sources; CrashLogger PDB names; the pinned image listing; community headers through the included header; the image's run-time type information).
// Code origin: adapted from the cited sibling body; layouts, slots and calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_a_f4.cpp:290
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_a_o2.cpp:261
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406dbfd0.cpp:1697 (the step from the asked speed to the real one, with the same getter; read after the match)
// Adapted bodies: MovementAgentPathFollowerStandard::IsUsingDetailedPath, MovementAgentPathFollowerStandard::GetSpeedAtGoal from the cited siblings (CC0-1.0); the last one as matched in reconstruction/skyrim/ai/movement/MovementAgentPathFollowerStandard_11d1bb0.cpp
// MovementAgentPathFollowerStandard: EXE_RTTI
// PrepareActionAtNode, IsUsingDetailedPath, IPathFollowerAction, Init, Prepare, PathFollowerActionPrepareData, normalizedSpeed, PathFollowerStateUpdateData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// state, request, solution, actionSpeed, State, StartPath, WaitForFullStop, MoveTowardsGoal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetSpeedAtGoal, MovementAgentPathFollowerStandard::GetMovementState, a_update, a_parameter, a_actionParameter, a_data, a_nodeIndex, unk18, unk11C, unk130: GUESS(low)
// From the included headers, labelled there: MovementMessage, BSPathingNode, BSPathingSolution, BSPathingRequest (skyrim_shared/pathfinding/BSPathingSolution_8ded50.h); ActorState (skyrim_shared/refs/TESObjectREFR_6b2000.h); MovementAgent (skyrim/ai/movement/MovementAgent.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/movement/MovementAgent.h"
#include "skyrim_shared/pathfinding/BSPathingSolution_8ded50.h"
#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

struct PathFollowerStateUpdateData;

struct PathFollowerActionPrepareData
{
    float normalizedSpeed;  // 0
};

// Something a path follower does at a node. The last slot is left out.
struct IPathFollowerAction
{
    virtual ~IPathFollowerAction();                                                                                        // 00
    virtual bool Init(const PathFollowerStateUpdateData& a_update, float a_parameter, float& a_actionParameter);           // 01
    virtual bool Prepare(const PathFollowerStateUpdateData& a_update, PathFollowerActionPrepareData& a_data);              // 02
};

// Moves an actor along a path. Partial view: the six bases after the movement agent stand among the unnamed bytes.
class MovementAgentPathFollowerStandard : public MovementAgent
{
public:
    void PrepareActionAtNode(const PathFollowerStateUpdateData& a_update, std::uint32_t a_nodeIndex);  // compared: 0x11d1c80

    enum State : std::uint32_t
    {
        StartPath = 1,
        WaitForFullStop = 8,
        MoveTowardsGoal = 13
    };

    // The state of the mover: how it moves and how fast it can.
    ActorState* GetMovementState() const { return static_cast<ActorState*>(movementState); }

    // True while the follower walks a path that has nodes.
    bool IsUsingDetailedPath() const
    {
        return ((state >= StartPath && state <= WaitForFullStop) || state == MoveTowardsGoal) && solution &&
               solution->currentPathingNodes._size != 0;
    }

    // The speed to arrive with; zero when the path does not end at the goal itself.
    float GetSpeedAtGoal() const
    {
        float speed = 0.0f;
        if (IsUsingDetailedPath()) {
            const BSPathingNode* lastNode = solution->GetLastNode();
            // the class's own function at 0x11d1bb0 also tests the last node before it asks it, and so does the cited f4blk_142500000_a_o2.cpp
            if (!lastNode || (!solution->bIncompletePath && solution->lastLoadedVirtualNodeIndex == static_cast<std::int32_t>(solution->virtualPathingNodes._size - 1) &&
                              !lastNode->IsTeleportDoorNode())) {
                speed = GetMovementState()->Function11d6ac0(request->goal.normalizeSpeedAtGoal);
            }
        }
        return speed;
    }

    std::uint8_t       unk18[0x100];   // 18
    State              state;          // 118
    std::uint32_t      unk11C;         // 11C
    BSPathingRequest*  request;        // 120
    BSPathingSolution* solution;       // 128
    std::uint8_t       unk130[0x28];   // 130
    float              actionSpeed;    // 158
};
static_assert(offsetof(MovementAgentPathFollowerStandard, state) == 0x118, "state offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, solution) == 0x128, "solution offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, actionSpeed) == 0x158, "actionSpeed offset");
