// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the executable's run-time type information).
// Code origin: declarations only; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_a_f2.cpp:101 (the path members; names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_a_o2.cpp:921 (the path state; names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_9_f2.cpp:195 (PickPathStartIdle and the stored idle; names only)
// MovementAgentPathFollowerStandard, MovementAgent, IMovementPlannerAgent, IPipelineStageInterface, IMovementPathManagerAgent, IMovementQueryPathFollowing, IMovementSetPathFollowing, IMovementPlayIdleResult, IMovementHandlerAgent, IMovementControllerRegisterInterface: EXE_RTTI; the bases lie at the offsets of the run-time type information, which also has the compared function in slot 06 of the query interface
// MovementAgent::movementState: CRASHLOGGER_PDB(59818@2026.10.24); the counted base from there too
// pRegisterInterface: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingSolution: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); only its name is used
// fLastParameter, eState, spRequest, spPath, IsUsingDetailedPath, arfRetDistance, MovementAgentPathFollowerStandard::PickPathStartIdle, spStoredIdle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IMovementQueryPathFollowing::Function11cee90, MovementAgentPathFollowerStandard::Function11cee90, lock, kFirstPathState, kLastPathState, kPathState13, unk*, Slot*: GUESS(low)
// PathIdleData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); only its name is used
// BSIntrusiveRefCounted, BSReadWriteLock, BSTSmartPointer, IMovementInterface, IMovementState: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSIntrusiveRefCounted.h"
#include "../../../bscore/BSReadWriteLock.h"
#include "../../../bscore/BSTSmartPointer_194880.h"
#include "../../../skyrim_shared/actors/ActorState_73c5c0.h"

class BSPathingRequest;
class BSPathingSolution;
class IMovementControllerRegisterInterface;
struct PathIdleData;

// Partial view: the slots after the destructor are left out. The count of the base is at 08.
class MovementAgent : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementAgent();  // 00

    IMovementState* movementState;  // 10
};
static_assert(sizeof(MovementAgent) == 0x18, "MovementAgent size");

struct IPipelineStageInterface
{
    virtual ~IPipelineStageInterface();  // 00
};

struct IMovementPlannerAgent : public IPipelineStageInterface {};
struct IMovementPathManagerAgent : public IPipelineStageInterface {};
struct IMovementHandlerAgent : public IPipelineStageInterface {};

class IMovementSetPathFollowing : public IMovementInterface {};

// Answers questions about the path being followed. Later slots are not declared.
class IMovementQueryPathFollowing : public IMovementInterface
{
public:
    virtual void Slot01();                                   // 01
    virtual void Slot02();                                   // 02
    virtual void Slot03();                                   // 03
    virtual void Slot04();                                   // 04
    virtual void Slot05();                                   // 05
    virtual bool Function11cee90(float& arfRetDistance) = 0;  // 06
};

class IMovementPlayIdleResult
{
public:
    virtual ~IMovementPlayIdleResult();  // 00
};

// Partial view up to the stored idle.
class MovementAgentPathFollowerStandard :
    public MovementAgent,                // 000
    public IMovementPlannerAgent,        // 018
    public IMovementPathManagerAgent,    // 020
    public IMovementQueryPathFollowing,  // 028
    public IMovementSetPathFollowing,    // 030
    public IMovementPlayIdleResult,      // 038
    public IMovementHandlerAgent         // 040
{
public:
    static constexpr std::uint32_t kFirstPathState = 1;
    static constexpr std::uint32_t kLastPathState = 8;
    static constexpr std::uint32_t kPathState13 = 13;

    // guess: gives the length of the way that is still left; false without a path.
    bool Function11cee90(float& arfRetDistance) override;  // 06 of IMovementQueryPathFollowing, compared: 0x11cee90

    // True in the states that follow a path, once it has nodes.
    bool IsUsingDetailedPath() const;

    bool PickPathStartIdle();  // compared: 0x11d0d60

    std::uint64_t                         unk048[0x17];        // 048
    float                                 fLastParameter;      // 100
    std::uint32_t                         unk104;              // 104
    IMovementControllerRegisterInterface* pRegisterInterface;  // 108
    BSReadWriteLock                       lock;                // 110
    std::uint32_t                         eState;              // 118
    std::uint32_t                         unk11C;              // 11C
    BSTSmartPointer<BSPathingRequest>     spRequest;           // 120
    BSTSmartPointer<BSPathingSolution>    spPath;              // 128
    BSTSmartPointer<PathIdleData>         spStoredIdle;        // 130
};
static_assert(offsetof(MovementAgentPathFollowerStandard, fLastParameter) == 0x100, "MovementAgentPathFollowerStandard::fLastParameter offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, lock) == 0x110, "MovementAgentPathFollowerStandard::lock offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, spPath) == 0x128, "MovementAgentPathFollowerStandard::spPath offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, spStoredIdle) == 0x130, "MovementAgentPathFollowerStandard::spStoredIdle offset");
