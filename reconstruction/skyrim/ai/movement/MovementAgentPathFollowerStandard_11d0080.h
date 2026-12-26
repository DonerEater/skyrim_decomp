// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; sibling sources; the executable's run-time type information; the pinned image listing).
// Code origin: the compared body adapted from the cited sibling, with offsets, slots, constants and calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_7_f4.cpp:447
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142520000_7_o2.cpp:153 resembles BSPathingSolution::GetNode (not opened while drafting; nothing was adapted from it; CC0-1.0)
// MovementAgentPathFollowerStandard: EXE_RTTI; partial view
// StartMovingTowardsHalfwayPoint, data, currentParameter, solution, activeState, actionParameter, actionNodeIndex, PATH_FOLLOWER_STATE, State::MovingTowardsHalfwayPoint (kMovingTowardsHalfwayPoint here), eState, followPath, halfwayEndCheck, PathFollowerStateUpdateData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ICheckEndReachedFunctor, CheckParameterReachedFunctor: EXE_RTTI
// CheckParameterReachedFunctor::targetParam: GUESS(low); as in the merged unmapped/support/CheckParameterReachedFunctor_11cc740.h; that the follower holds this functor at 0C0 follows from the order of its functors in the cited sibling file
// Slot01, Slot02, Slot03, a_context, a_stream: GUESS(low)
// IPathFollowerAction, IPathFollowerAction::Init, nodeParameter, approachParameter, IsValidNodeIndex, GetNode, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MovementAgentPathFollowerStandard::unk000, unk0A0, unk0D0, unk104, unk11C, unk130, unk150, unk158: GUESS(low)
// PathFollowerStateFollowPathToParameter, IPathFollowerState: EXE_RTTI
// PathFollowerStateFollowPathToParameter::Init: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged unit skyrim_shared/pathfinding/PathFollowerStateFollowPathToParameter_1245e50.h calls it Function1245e50 and names its values first, second, third
// first, second, third, endCheck, unk14: GUESS(low)
// firstParameter, secondParameter, thirdParameter: GUESS(low); the members at 08, 0C, 10 and 18 are those of the merged unit, which calls them x, y, z and storedData
// BSPathingSolution, currentPathingNodes: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingSolution::unk00: GUESS(low)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSTArray_ce0980.h"
#include "../../../skyrim_shared/pathfinding/BSPathingLocation_12181d0.h"

struct PathFollowerStateUpdateData;

// guess: what an actor can do at a node of its path, such as a jump.
struct IPathFollowerAction
{
    virtual ~IPathFollowerAction();                                                                                 // 00
    virtual bool Init(const PathFollowerStateUpdateData& data, float nodeParameter, float& approachParameter);  // 01
    virtual void Slot02() = 0;  // 02
    virtual void Slot03() = 0;  // 03
};

class BSPathingSolution
{
public:
    // Whether the path has a node of this number.
    bool IsValidNodeIndex(std::uint32_t index) const { return index < currentPathingNodes.size(); }
    // The node of this number.
    const BSPathingNode& GetNode(std::uint32_t index) const { return currentPathingNodes[index]; }

    std::uint8_t            unk00[0x90];          // 00
    BSTArray<BSPathingNode> currentPathingNodes;  // 90
};
static_assert(offsetof(BSPathingSolution, currentPathingNodes) == 0x90, "BSPathingSolution::currentPathingNodes offset");

// Tells a state of the follower when it has gone far enough.
struct ICheckEndReachedFunctor
{
    virtual ~ICheckEndReachedFunctor();                 // 00
    virtual bool Slot01(const void* a_context) = 0;     // 01
    virtual void Slot02(void* a_stream);                // 02
    virtual void Slot03(void* a_stream);                // 03
};

// The state ends when the path parameter reaches the target.
struct CheckParameterReachedFunctor : public ICheckEndReachedFunctor
{
    bool Slot01(const void* a_context) override;  // 01
    void Slot02(void* a_stream) override;         // 02
    void Slot03(void* a_stream) override;         // 03

    float targetParam;  // 08
};
static_assert(sizeof(CheckParameterReachedFunctor) == 0x10, "CheckParameterReachedFunctor size");

class IPathFollowerState
{
public:
    virtual ~IPathFollowerState();  // 00
    virtual void Slot01() = 0;      // 01
    virtual void Slot02() = 0;      // 02
    virtual void Slot03() = 0;      // 03
};

class PathFollowerStateFollowPathToParameter : public IPathFollowerState
{
public:
    void Slot01() override;  // 01
    void Slot02() override;  // 02
    void Slot03() override;  // 03

    void Init(const PathFollowerStateUpdateData& data, float first, float second, float third,
              const ICheckEndReachedFunctor& endCheck);  // callee at 0x1245e50, which keeps its last four values

    float                          firstParameter;   // 08
    float                          secondParameter;  // 0C
    float                          thirdParameter;   // 10
    std::uint32_t                  unk14;            // 14
    const ICheckEndReachedFunctor* endCheck;         // 18
};
static_assert(offsetof(PathFollowerStateFollowPathToParameter, endCheck) == 0x18, "PathFollowerStateFollowPathToParameter::endCheck offset");
static_assert(sizeof(PathFollowerStateFollowPathToParameter) == 0x20, "PathFollowerStateFollowPathToParameter size");

// Partial view: the base classes and the states before the one used are part of unk000.
class MovementAgentPathFollowerStandard
{
public:
    enum class PATH_FOLLOWER_STATE : std::int32_t
    {
        kMovingTowardsHalfwayPoint = 4
    };

    void StartMovingTowardsHalfwayPoint(const PathFollowerStateUpdateData& data);

    std::uint8_t                           unk000[0x80];      // 000
    PathFollowerStateFollowPathToParameter followPath;        // 080
    std::uint8_t                           unk0A0[0x20];      // 0A0
    CheckParameterReachedFunctor           halfwayEndCheck;   // 0C0
    std::uint8_t                           unk0D0[0x30];      // 0D0
    float                                  currentParameter;  // 100
    std::uint8_t                           unk104[0x14];      // 104
    PATH_FOLLOWER_STATE                    eState;            // 118
    std::uint8_t                           unk11C[0xC];       // 11C
    BSPathingSolution*                     solution;          // 128
    std::uint8_t                           unk130[0x18];      // 130
    IPathFollowerState*                    activeState;       // 148
    std::uint32_t                          unk150;            // 150
    float                                  actionParameter;   // 154
    float                                  unk158;            // 158
    std::uint32_t                          actionNodeIndex;   // 15C
};
static_assert(offsetof(MovementAgentPathFollowerStandard, followPath) == 0x80, "followPath offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, halfwayEndCheck) == 0xC0, "halfwayEndCheck offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, currentParameter) == 0x100, "currentParameter offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, solution) == 0x128, "solution offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, actionNodeIndex) == 0x15C, "actionNodeIndex offset");
