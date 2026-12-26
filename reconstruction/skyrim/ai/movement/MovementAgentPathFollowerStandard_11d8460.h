// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; sibling sources; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: declarations; the test of the path is adapted from the cited sibling body
// Adapted bodies: MovementAgentPathFollowerStandard::HasValidPath from the cited sibling (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_6_f2.cpp:135 (names only; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_6_f4.cpp:140
// MovementAgentPathFollowerStandard, IMovementPlannerAgent, IMovementPathManagerAgent, IMovementQueryPathFollowing, IMovementSetPathFollowing, IMovementPlayIdleResult: EXE_RTTI; partial views, bases at the offsets the type information gives
// IMovementQueryPathFollowing::INodeVisitor, INodeVisitor::operator(), arVisitor, pNode, fParameter, fDistance, IMovementQueryPathFollowing::IterateOverNextNodes: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); IterateOverNextNodes is slot 13 of the class's virtual table for the base at 28
// turn, turnSpeed, acceleration, limit, result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); parameters of the body there at the same steps
// Function11cea10: GUESS(low); f4_decomp has no name for it either; slot 0B of the class's virtual table for the base at 28
// MovementAgentPathFollowerStandard::fLastParameter (currentParameter here), eState, MovementAgentPathFollowerStandard::spPath (path here), PATH_FOLLOWER_STATE, HasValidPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); path is the name merged units of this class use
// PATH_FOLLOWER_STATE::PATH_START (kPathStart here), PATH_FOLLOWER_STATE::PLAYING_START_IDLE (kPlayingStartIdle here), PATH_FOLLOWER_STATE::ROTATE_BEFORE_MOVING (kRotateBeforeMoving here), PATH_FOLLOWER_STATE::FOLLOWING_PATH_FIRST_HALF (kFollowingPathFirstHalf here), PATH_FOLLOWER_STATE::UNUSED_WAS_PICK_END_IDLE (kUnusedWasPickEndIdle here), PATH_FOLLOWER_STATE::PLAYING_END_IDLE (kPlayingEndIdle here), PATH_FOLLOWER_STATE::ROTATE_AFTER_MOVING (kRotateAfterMoving here), PATH_FOLLOWER_STATE::WAITING_FOR_FULL_STOP (kWaitingForFullStop here), PATH_FOLLOWER_STATE::FOLLOWING_PATH_SECOND_HALF (kFollowingPathSecondHalf here): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the state names in this project's spelling; which states count follows the listing
// BSPathingSolution, currentPathingNodes, BSPathingNode, BSPathingNode::location, actionAtNode: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged header skyrim_shared/pathfinding/BSPathingSolution_11d83f0.h
// BSPathingSolution::ComputeDistanceBetweenParameters, fFromParameter, fToParameter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// tangent, unk44, unk00, unk48, unk104, unk11C, Unk_01 to Unk_14: GUESS(low)
// MovementAgent, IMovementHandlerAgent: from skyrim/ai/movement/MovementAgent_122cb80.h; BSTArray, ArraySize: from bscore/BSTArrayIterator_1daec0.h; NiPoint3: from gamebryo/nimain/NiPoint3_8fcd50.h; BSPathingLocation: from skyrim_shared/pathfinding/BSPathingLocation_4eb2d0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArrayIterator_1daec0.h"
#include "gamebryo/nimain/NiPoint3_8fcd50.h"
#include "skyrim/ai/movement/MovementAgent_122cb80.h"
#include "skyrim_shared/pathfinding/BSPathingLocation_4eb2d0.h"

// One step of a path.
class BSPathingNode
{
public:
    BSPathingLocation location;      // 00
    void*             actionAtNode;  // 30, a counted MovementMessage
    NiPoint3          tangent;       // 38
    std::uint32_t     unk44;         // 44
};
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");

// A path that was found. Partial view.
class BSPathingSolution
{
public:
    float ComputeDistanceBetweenParameters(float fFromParameter, float fToParameter) const;  // callee at 0x11d8460

    std::uint64_t           unk00[18];            // 00
    BSTArray<BSPathingNode> currentPathingNodes;  // 90
};
static_assert(offsetof(BSPathingSolution, currentPathingNodes) == 0x90, "BSPathingSolution::currentPathingNodes offset");

// Partial view: the base class IPipelineStageInterface is left out.
struct IMovementPlannerAgent
{
public:
    virtual ~IMovementPlannerAgent();  // 00
};

// Partial view: the base class IPipelineStageInterface is left out.
struct IMovementPathManagerAgent
{
public:
    virtual ~IMovementPathManagerAgent();  // 00
};

// Answers questions about the path being followed. The slots are those of the follower's virtual table for this base.
// Partial view: the base class IMovementInterface is left out.
class IMovementQueryPathFollowing
{
public:
    // Is shown the nodes ahead one by one; answers zero to stop.
    class INodeVisitor
    {
    public:
        virtual ~INodeVisitor();                                                                    // 00
        virtual int operator()(const BSPathingNode* pNode, float fParameter, float fDistance) = 0;  // 01
    };

    virtual ~IMovementQueryPathFollowing();  // 00
    virtual void Unk_01();
    virtual bool Unk_02();  // 02
    virtual bool Unk_03();  // 03
    virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06(); virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09();
    virtual void Unk_0A();
    virtual bool Function11cea10(float turn, float turnSpeed, float acceleration, float limit, float* result) const;  // 0B
    virtual void Unk_0C(); virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10(); virtual void Unk_11();
    virtual void Unk_12();
    virtual bool IterateOverNextNodes(INodeVisitor& arVisitor) const;  // 13
    virtual void Unk_14();
};

// Partial view: the base class IMovementInterface is left out.
class IMovementSetPathFollowing
{
public:
    virtual ~IMovementSetPathFollowing();  // 00
};

class IMovementPlayIdleResult
{
public:
    virtual ~IMovementPlayIdleResult();  // 00
};

// Makes an actor follow a path.
class MovementAgentPathFollowerStandard :
    public MovementAgent,                // 00
    public IMovementPlannerAgent,        // 18
    public IMovementPathManagerAgent,    // 20
    public IMovementQueryPathFollowing,  // 28
    public IMovementSetPathFollowing,    // 30
    public IMovementPlayIdleResult,      // 38
    public IMovementHandlerAgent         // 40
{
public:
    enum class PATH_FOLLOWER_STATE : std::uint32_t
    {
        kPathStart = 1,
        kPlayingStartIdle = 2,
        kRotateBeforeMoving = 3,
        kFollowingPathFirstHalf = 4,
        kUnusedWasPickEndIdle = 5,
        kPlayingEndIdle = 6,
        kRotateAfterMoving = 7,
        kWaitingForFullStop = 8,
        kFollowingPathSecondHalf = 13
    };

    // guess: asks the path for the best value over the stretch the actor would need to come to a stop.
    bool Function11cea10(float turn, float turnSpeed, float acceleration, float limit, float* result) const override;  // 0B, 0x11cea10
    // Shows the visitor every node still ahead.
    bool IterateOverNextNodes(INodeVisitor& arVisitor) const override;  // 13, 0x11cf2f0

    // Whether the follower is in a state that has a path, and the path has nodes.
    bool HasValidPath() const
    {
        return (eState == PATH_FOLLOWER_STATE::kPathStart || eState == PATH_FOLLOWER_STATE::kPlayingStartIdle ||
                eState == PATH_FOLLOWER_STATE::kRotateBeforeMoving || eState == PATH_FOLLOWER_STATE::kFollowingPathFirstHalf ||
                eState == PATH_FOLLOWER_STATE::kUnusedWasPickEndIdle || eState == PATH_FOLLOWER_STATE::kPlayingEndIdle ||
                eState == PATH_FOLLOWER_STATE::kRotateAfterMoving || eState == PATH_FOLLOWER_STATE::kWaitingForFullStop ||
                eState == PATH_FOLLOWER_STATE::kFollowingPathSecondHalf) &&
               path && ArraySize(path->currentPathingNodes) != 0;
    }

    std::uint64_t       unk48[23];         // 048
    float               currentParameter;  // 100
    std::uint32_t       unk104[5];         // 104
    PATH_FOLLOWER_STATE eState;            // 118
    std::uint32_t       unk11C[3];         // 11C
    BSPathingSolution*  path;              // 128
};
static_assert(offsetof(MovementAgentPathFollowerStandard, currentParameter) == 0x100, "currentParameter offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, eState) == 0x118, "eState offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, path) == 0x128, "path offset");
