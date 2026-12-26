// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; sibling sources; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: declarations; the base classes are those of the image's run-time type information
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_7_f2_mnipoint3copy-nipoint3ops.cpp:135 (names only; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142530000_b_f5_mbsintrusiverefcounted-nipoint3a-nipoint3ops.cpp:67 (declares the update data and MovementVector; only the names are used here; CC0-1.0)
// The merged header MovementAgent.h has the agent without its base class, with a count of its own in that place.
// MovementAgent, IMovementHandlerAgent: EXE_RTTI STANDIN; partial views, of MovementAgent only the slots of its own table are counted
// MovementAgent::movementState: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged header MovementAgent.h
// IMovementHandlerAgent::UpdateSmallDelta, MovementHandlerAgentUpdateDataSmallDelta, rUpdateData, MovementHandlerUpdateDataSmallDelta, Translation, MovementHandlerUpdateDataSmallDelta::Angle, MovementVector, MovementVector::Angle, fSpeed, arUpdateData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); offsets from the listing
// unk0C, unk00, Unk_01 to Unk_0C: GUESS(low)
// BSIntrusiveRefCounted: from bscore/BSTSmartPointer_8f9eb0.h; NiPoint3: from gamebryo/nimain/NiPoint3_8fcd50.h; IMovementState: from skyrim/ai/movement/IMovementState_122cb80.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer_8f9eb0.h"
#include "gamebryo/nimain/NiPoint3_8fcd50.h"
#include "skyrim/ai/movement/IMovementState_122cb80.h"

// The part of a movement agent every agent has.
class MovementAgent : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementAgent();  // 00
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06();
    virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C();

    std::uint32_t   unk0C;          // 0C
    IMovementState* movementState;  // 10
};
static_assert(offsetof(MovementAgent, movementState) == 0x10, "MovementAgent::movementState offset");
static_assert(sizeof(MovementAgent) == 0x18, "MovementAgent size");

// A direction as angles, and a speed along it.
struct MovementVector
{
    NiPoint3 Angle;   // 00
    float    fSpeed;  // 0C
};
static_assert(sizeof(MovementVector) == 0x10, "MovementVector size");

// What the handlers work on during one small step. The obstacle lists in front are not declared.
struct MovementHandlerUpdateDataSmallDelta
{
    std::uint64_t  unk00[8];     // 00
    MovementVector Translation;  // 40
    NiPoint3       Angle;        // 50
};
static_assert(offsetof(MovementHandlerUpdateDataSmallDelta, Translation) == 0x40, "Translation offset");
static_assert(offsetof(MovementHandlerUpdateDataSmallDelta, Angle) == 0x50, "Angle offset");

struct MovementHandlerAgentUpdateDataSmallDelta
{
    MovementHandlerUpdateDataSmallDelta& rUpdateData;  // 00
};

// The part of an agent that takes a share in moving the actor. The slots are those of the virtual tables of its classes.
// Partial view: the base class IPipelineStageInterface is left out.
struct IMovementHandlerAgent
{
public:
    virtual ~IMovementHandlerAgent();                                                           // 00
    virtual void Unk_01() = 0;                                                                  // 01
    virtual void UpdateSmallDelta(MovementHandlerAgentUpdateDataSmallDelta& arUpdateData) = 0;  // 02
    virtual void Unk_03() = 0;                                                                  // 03
};
