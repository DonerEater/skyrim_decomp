// Source exposure: mixed (CrashLogger PDB names; sibling sources; the image's run-time type information; the pinned image listing; community headers through the included ones).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included bsscript/Actor_6b6a90.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_e_o2.cpp:157
// MovementPlannerAgentWarp, MovementPlannerAgent, MovementAgent, IMovementPlannerAgent, IPipelineStageInterface, IMovementSetWarp: EXE_RTTI STANDIN; partial views, bases, slot counts and pure slots as in the class tables of the image
// MovementPlannerAgentWarp::BuildForwardRequest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// movementState: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementAgent::IsBlocked: GUESS(low); as in the merged unit skyrim/ai/movement/MovementControllerNPC_798770.h
// a_outRequest, a_previousRequest, g_forwardRadius20b8210, SlotNN: GUESS(low)
// Setting450e00: declared and labelled in the included header
// BSPathingRequest, BSPathingRestrictions, BSPathingActorAttributes, BSTSmartPointer, BSIntrusiveRefCounted, CreateRequest: from bsscript/Actor_6b6a90.h, labelled there; IMovementInterface, IMovementState: from bsscript/Actor_6c5220.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bsmain/Setting450e00.h"
#include "../../../bsscript/Actor_6b6a90.h"
#include "../../../bsscript/Actor_6c5220.h"

// One part of what moves an actor.
class MovementAgent : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementAgent();   // 00
    virtual void Slot01() = 0;  // 01
    virtual void Slot02() = 0;  // 02
    virtual void Slot03() = 0;  // 03
    virtual void Slot04();      // 04
    virtual void Slot05();      // 05
    virtual void Slot06();      // 06
    virtual void Slot07();      // 07
    virtual void Slot08();      // 08
    virtual void Slot09();      // 09
    virtual void Slot0A();      // 0A
    virtual void Slot0B();      // 0B
    virtual void Slot0C();      // 0C

    bool IsBlocked();  // callee at 0x11d69f0

    IMovementState* movementState;  // 10
};
static_assert(sizeof(MovementAgent) == 0x18, "MovementAgent size");

struct IPipelineStageInterface
{
    virtual ~IPipelineStageInterface();  // 00
};

struct IMovementPlannerAgent : public IPipelineStageInterface
{
    virtual void Slot01() = 0;  // 01
    virtual void Slot02() = 0;  // 02
    virtual void Slot03() = 0;  // 03
};

class MovementPlannerAgent :
    public MovementAgent,         // 00
    public IMovementPlannerAgent  // 18
{
};
static_assert(sizeof(MovementPlannerAgent) == 0x20, "MovementPlannerAgent size");

struct IMovementSetWarp : public IMovementInterface
{
    virtual void Slot01() = 0;  // 01
    virtual void Slot02() = 0;  // 02
    virtual void Slot03() = 0;  // 03
};

// Plans the way of an actor that is moved in a warp (partial view: its own members are left out).
class MovementPlannerAgentWarp :
    public MovementPlannerAgent,  // 00
    public IMovementSetWarp       // 20
{
public:
    bool BuildForwardRequest(BSTSmartPointer<BSPathingRequest>& a_outRequest, const BSPathingRequest& a_previousRequest);  // compared: 0x7aa3f0
};

// guess: how wide the mover counts when it goes straight on.
extern Setting450e00 g_forwardRadius20b8210;  // a setting, data at 0x20b8210
