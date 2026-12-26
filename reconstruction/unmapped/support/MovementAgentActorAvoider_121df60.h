// Source exposure: mixed (sibling source: names and declarations from momusdigital/f4_decomp@ac7151ed; the pinned image listing; community declarations through skyrim/ai/movement/MovementAgent.h, skyrim_shared/pathfinding/PathingRequest_11cbea0.h, unmapped/support/Obj17b5d50.h and unmapped/support/Obj17b7320.h, and bscore/BSFixedString.h; skyrim/ai/movement/IMovementState_122cb80.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_4_o2.cpp:60 (0x142544060)
// Adapted bodies: PathManagerUpdate, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_4_o2.cpp:60 (0x142544060), CC0-1.0.
// PathManagerUpdate, GetDistanceToStoppingPoint, GetSpeed, QueryInterface, UpdateAvoidActors, data, size, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp, in a class named here
// MovementAgentActorAvoider_121df60: GUESS(low) STANDIN; partial view of MovementAgentActorAvoider (skyrim/ai/movement/MovementAgentActorAvoider_121db60.h), a class the image's type information names, which lacks this slot and these members
// PlannerAgent_121df60: GUESS(low) STANDIN; partial view of PlannerAgent (skyrim/ai/movement/MovementPlannerArbiter_12247c0.h), which has a count at 08; only the virtual table here
// PathManagerAgent_121df60, PathingRequest_121df60, Unk_00, Unk_01, Unk_02, AvoidanceParameters_121df60, flags, AvoidActorInfo_121df60, priority, actorID, triggerRepath, Priority_121df60, PathManager_121df60, SpeedQuery_121df60, Registry_121df60, Callee1244e70, UpdateData_121df60, timeDelta, ReturnData_121df60, result, g_enabled20d44d8, g_minSpeed20d4598: GUESS(low)
// MovementAgent, movementState, IMovementState, IMovementState::Unk_0B, IMovementState::Unk_13: from skyrim/ai/movement/MovementAgent.h and IMovementState_122cb80.h, labelled there; guess: the actor's length and whether it moves
// PathingRequest, PathRequestIndexList, GetIndexList: from skyrim_shared/pathfinding/PathingRequest_11cbea0.h, labelled there
// Obj17b5d50, g_unk3350950, Obj17b7320, g_unk3351000: from unmapped/support/Obj17b5d50.h and Obj17b7320.h, labelled there; BSFixedString: from bscore/BSFixedString.h, labelled there
// unk00, unk04, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk50, unk5C, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, registry, request, state, a_distance, a_name, a_data, a_result, a_timeDelta, a_parameters, a_id, a_priority, a_otherID, a_otherPriority, pathManager, distance, info, speed, minSpeed: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/ai/movement/IMovementState_122cb80.h"
#include "../../skyrim/ai/movement/MovementAgent.h"
#include "../../skyrim_shared/pathfinding/PathingRequest_11cbea0.h"
#include "Obj17b5d50.h"
#include "Obj17b7320.h"

// Not yet defined in this repository.
extern bool  g_enabled20d44d8;
extern float g_minSpeed20d4598;

// A pair of values handed to the avoidance test.
struct Priority_121df60
{
    std::int32_t  unk00;  // 00, not used here; what it holds is not known
    std::uint32_t unk04;  // 04, not used here; what it holds is not known
};

// guess: the larger object that begins with the index list which the request's getter hands back; read for its flags.
struct AvoidanceParameters_121df60 : PathRequestIndexList
{
    std::uint64_t unk00;  // 00, not used here; what it holds is not known
    std::uint64_t unk08;  // 08, not used here; what it holds is not known
    std::uint64_t unk10;  // 10, not used here; what it holds is not known
    std::uint32_t flags;  // 18
};
static_assert(offsetof(AvoidanceParameters_121df60, flags) == 0x18, "flags offset");

// A path request whose getter is declared over the view above; main's index list has no flags.
class PathingRequest_121df60 : public PathingRequest
{
public:
    // callee at 0x11cbea0, declared only; matched as PathingRequest::GetIndexList in skyrim_shared/pathfinding/PathingRequest_11cbea0.cpp
    AvoidanceParameters_121df60& GetIndexList();
};

// One actor to avoid.
struct AvoidActorInfo_121df60
{
    std::uint64_t    unk00;          // 00, not used here; what it holds is not known
    std::uint64_t    unk08;          // 08, not used here; what it holds is not known
    std::uint64_t    unk10;          // 10, not used here; what it holds is not known
    std::uint64_t    unk18;          // 18, not used here; what it holds is not known
    std::uint32_t    unk20;          // 20, not used here; what it holds is not known
    Priority_121df60 priority;       // 24
    std::uint32_t    actorID;        // 2C
    std::uint64_t    unk30;          // 30, not used here; what it holds is not known
    std::uint32_t    unk38;          // 38, not used here; what it holds is not known
    std::uint8_t     triggerRepath;  // 3C
};
static_assert(sizeof(AvoidActorInfo_121df60) == 0x40, "AvoidActorInfo_121df60 size");

// The path manager interface, up to the slot the code uses.
class PathManager_121df60
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    // Not reconstructed here; guess: writes the distance to the stopping point.
    virtual void GetDistanceToStoppingPoint(float& a_distance) const;  // 10
};

// The speed interface, up to the slot the code uses.
class SpeedQuery_121df60
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    // Not reconstructed here; guess: the current speed.
    virtual float GetSpeed() const;  // 06
};

// The interface registry, up to the slot the code uses.
class Registry_121df60
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    // Not reconstructed here; guess: hands out the interface that the name stands for.
    virtual void* QueryInterface(const BSFixedString& a_name) const;  // 03
};

// The input of one update.
struct UpdateData_121df60
{
    float timeDelta;  // 00
};

// The output of one update.
struct ReturnData_121df60
{
    std::int32_t result;  // 00
};

// The base at 0x18.
class PlannerAgent_121df60
{
public:
    virtual void Unk_00();  // 00
};

// The base at 0x20; slot 03 is the compared function.
class PathManagerAgent_121df60
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    // Updates the avoidance state for one step.
    virtual void PathManagerUpdate(const UpdateData_121df60& a_data, ReturnData_121df60& a_result) = 0;  // 03
};

// guess: the movement agent that steers around other actors.
class MovementAgentActorAvoider_121df60 : public MovementAgent, public PlannerAgent_121df60, public PathManagerAgent_121df60
{
public:
    // Sets the result to 0. When avoidance is on and the state is 0, returns if the request's flags have only the first
    // of their two low bits set, else updates the actors to avoid and, when the distance to the stopping point is over
    // half of what the movement state's Unk_0B returns (guess: the actor's length), sets the result to 3 or 4 for the first actor that calls for it, when triggerRepath is set or the speed test holds.
    void PathManagerUpdate(const UpdateData_121df60& a_data, ReturnData_121df60& a_result) override;  // compared: 0x121df60

    // Not reconstructed here; guess: refreshes the actors to avoid.
    void UpdateAvoidActors(float a_timeDelta);

    // Not reconstructed here; guess: whether this actor has to avoid the other one.
    static bool Callee1244e70(PathRequestIndexList& a_parameters, std::uint32_t a_id, const Priority_121df60& a_priority,
                              std::uint32_t a_otherID, const Priority_121df60& a_otherPriority);

    std::uint64_t           unk28;          // 28, not used here; what it holds is not known
    std::uint32_t           actorID;        // 30
    Registry_121df60*       registry;       // 38
    PathingRequest_121df60* request;        // 40
    AvoidActorInfo_121df60* data;           // 48
    std::uint64_t           unk50;          // 50, not used here; what it holds is not known
    std::uint32_t           size;           // 58
    std::uint32_t           unk5C;          // 5C, not used here; what it holds is not known
    Priority_121df60        priority;       // 60
    std::int32_t            state;          // 68
};
