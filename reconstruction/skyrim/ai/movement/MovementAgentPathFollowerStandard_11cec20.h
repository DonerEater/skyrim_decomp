// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerStandard, MovementAgent, IMovementPlannerAgent, IMovementPathManagerAgent, IMovementQueryPathFollowing, IMovementState: EXE_RTTI
// MovementAgent::movementState: CRASHLOGGER_PDB(59818@2026.10.24)
// BSReadWriteLock, BSReadLockGuard: from the merged header bscore/BSReadWriteLock.h, labelled there
// MovementAgentPathFollowerStandard::Function11cec20, IMovementQueryPathFollowing::Function11cec20, the numbered slots, IMovementState::Slot05, MovementAgent::unk08, FollowedPath11cec20, FollowedPath11cec20::Function11d8d80, FollowedPath11cec20::Function11d8c20, FollowedPath11cec20::unk00, FollowedPath11cec20::unkA0, MovementAgentPathFollowerStandard::unk030, ::unk100, ::unk104, ::unk110, ::unk118, ::unk11C, ::unk128, a_arg1, a_arg2, a_arg3, a_from, a_step, a_position, a_context, a_out, a_flag, a_limit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSReadWriteLock.h"

class IMovementState
{
public:
    virtual void Slot00();   // 00
    virtual void Slot01();   // 01
    virtual void Slot02();   // 02
    virtual void Slot03();   // 03
    virtual void Slot04();   // 04
    virtual float Slot05();  // 05
};

// The head of the agent. skyrim/ai/movement/MovementAgent.h declares the class too, with an incomplete state class.
class MovementAgent
{
public:
    virtual ~MovementAgent();  // 00

    std::uint64_t   unk08;          // 08
    IMovementState* movementState;  // 10
};

class IMovementPlannerAgent
{
public:
    virtual void Slot00();  // 00
};

class IMovementPathManagerAgent
{
public:
    virtual void Slot00();  // 00
};

// The questions about the path that is followed. Only the compared slot has its real signature.
class IMovementQueryPathFollowing
{
public:
    virtual void Slot00();  // 00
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
    virtual bool Function11cec20(float a_arg1, void* a_arg2, void* a_arg3);  // 0C
};

// The path that is followed.
class FollowedPath11cec20
{
public:
    bool Function11d8c20(float a_from, float a_step, bool a_flag, float* a_position, void* a_context, float a_limit);  // callee at 0x11d8c20
    bool Function11d8d80(float a_position, void* a_out);                                                               // callee at 0x11d8d80

    std::uint8_t unk00[0xA0];  // 00
    std::int32_t unkA0;        // A0
};
static_assert(offsetof(FollowedPath11cec20, unkA0) == 0xA0, "FollowedPath11cec20::unkA0 offset");

// The bases after IMovementQueryPathFollowing are left out; their storage is unk030.
class MovementAgentPathFollowerStandard : public MovementAgent, public IMovementPlannerAgent, public IMovementPathManagerAgent, public IMovementQueryPathFollowing
{
public:
    bool Function11cec20(float a_arg1, void* a_arg2, void* a_arg3) override;  // compared: 0x11cec20

    std::uint8_t       unk030[0xD0];  // 030
    float              unk100;        // 100
    std::uint8_t       unk104[0x0C];  // 104
    BSReadWriteLock    unk110;        // 110
    std::uint32_t      unk118;        // 118
    std::uint8_t       unk11C[0x0C];  // 11C
    FollowedPath11cec20* unk128;        // 128
};
static_assert(offsetof(MovementAgentPathFollowerStandard, unk100) == 0x100, "MovementAgentPathFollowerStandard::unk100 offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, unk110) == 0x110, "MovementAgentPathFollowerStandard::unk110 offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, unk118) == 0x118, "MovementAgentPathFollowerStandard::unk118 offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, unk128) == 0x128, "MovementAgentPathFollowerStandard::unk128 offset");
