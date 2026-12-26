// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the executable's run-time type information; the sources of the included headers).
// Code origin: adapted from f4blk_140f30000_f_f4.cpp:260; the rotation, the turn into the frame of the actor and the offsets are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_f_f4.cpp:260
// MovementTweenerAgentNodeFollower, MovementTweenerAgent, MovementAgent, IMovementTweenerAgent, IPipelineStageInterface, ITweenerNodeFollowerSetup: EXE_RTTI; bases and slot numbers from the class's tables
// MovementTweenerAgentNodeFollower::Update, MovementTweenerAgentNodeFollower::pRegisterInterface, MovementTweenerAgentNodeFollower::MyID, MovementTweenerAgentNodeFollower::hActor, MovementTweenerAgentNodeFollower::spNodeToFollow, MovementTweenerAgentNodeFollower::Lock, IMovementTweenerAgent::Update, MovementHandlerOutputDataSmallDelta, MovementTweenerAgentOutputData, MovementTweenerAgentOutputData::DeltaVector, IMovementControllerRegisterInterface, arData, arRetData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MovementTweenerAgentOutputData::rotation, lock, actor, transform, offset, unk*: GUESS(low)
// BSReadWriteLock, BSReadLockGuard, NiPointer: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSReadWriteLock.h"
#include "../../../gamebryo/nimain/NiAVObject_6a30c0.h"
#include "../../../skyrim_shared/actors/Actor_785fe0.h"

struct MovementHandlerOutputDataSmallDelta;

// How far one step moves and turns an actor.
struct MovementTweenerAgentOutputData
{
    NiPoint3  DeltaVector;  // 00
    NiMatrix3 rotation;     // 0C
};
static_assert(sizeof(MovementTweenerAgentOutputData) == 0x30, "MovementTweenerAgentOutputData size");

class MovementAgent : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementAgent();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C

    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
};

struct IPipelineStageInterface
{
    virtual ~IPipelineStageInterface();  // 00
};

struct IMovementTweenerAgent : public IPipelineStageInterface
{
    virtual void Slot01();                                                                                               // 01
    virtual void Slot02();                                                                                               // 02
    virtual void Update(const MovementHandlerOutputDataSmallDelta& arData, MovementTweenerAgentOutputData& arRetData) = 0;  // 03
};

class MovementTweenerAgent : public MovementAgent, public IMovementTweenerAgent
{
};

class ITweenerNodeFollowerSetup : public IMovementInterface
{
public:
    virtual void Slot01();  // 01
};

class IMovementControllerRegisterInterface;

// Moves an actor along with a node of the scene.
class MovementTweenerAgentNodeFollower : public MovementTweenerAgent, public ITweenerNodeFollowerSetup
{
public:
    void Update(const MovementHandlerOutputDataSmallDelta& arData, MovementTweenerAgentOutputData& arRetData) override;  // 03 of the table at 0x18, compared: 0x7ab700

    IMovementControllerRegisterInterface* pRegisterInterface;  // 28
    std::uint32_t                         MyID;                // 30
    ActorHandle                           hActor;              // 34
    NiPointer<NiAVObject>                 spNodeToFollow;      // 38
    BSReadWriteLock                       Lock;                // 40
};
static_assert(offsetof(MovementTweenerAgentNodeFollower, hActor) == 0x34, "hActor offset");
static_assert(offsetof(MovementTweenerAgentNodeFollower, Lock) == 0x40, "Lock offset");
