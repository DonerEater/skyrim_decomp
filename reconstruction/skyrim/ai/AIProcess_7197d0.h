// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; sibling bodies that the origin check or an index names, not opened).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e50000_f_f4.cpp:173
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_d_f4.cpp:32 resembles BSPathfindingTemporary::BSPathfindingTemporary (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140eb6810.cpp:274 resembles BSPathfindingTemporary::~BSPathfindingTemporary (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// ActorState::actorState1, ActorState::actorState2, TESPackage::procedureType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PathingRequestClosePoint, Pathing: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what the compared code uses is declared
// PathingRequestClosePoint::closePoint, PathingRequestClosePoint::minRadius, PathingRequestClosePoint::maxRadius, BSPathfindingTemporary, TESDataHandler::CreateCellAtPosition, ActorState::IsSittingOrSleeping, ActorState::kSitSleepStateMask, Actor::GetWorldSpace: GUESS(low)
// PathingRequestClosePoint::unk138, ActorState::unk00, Actor::unk000, Actor::unk068, TESPackage::unk00: GUESS(low); placeholders, purpose unknown
// AIProcess::AddToProcedureIndexRunning: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::parentCell, Actor::state, TESPackage::GetLocationRadius, AIProcess::ProcessWanderOneHour_High, AIProcess::GetPackageThatIsRunning: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Pathing::MakeLocation4d7300, Pathing::FindClosePoint4d7d70, Actor::SetPathfindingGoal6a57e0, TESPackage::GetLocationCoord49a190, AIProcess::StopInteractingIfAllowed722280: GUESS(low); the number is an address
// TESDataHandler, ActorState, Actor, TESPackage, AIProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// g_pathing31df208, g_dataHandler219ded8: GUESS(low); data named after its use, with its address
// a_cell, a_radius, a_actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_position, a_request, a_point, a_x, a_y, a_worldSpace, a_persist, a_goal, a_avoid, a_delta: GUESS(low)
// AIProcess::ProcessWanderOneHour_High: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// Adapted bodies: the steps of ProcessWanderOneHour_High, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e50000_f_f4.cpp:173 (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/pathfinding/BSPathingLocation.h"

class TESWorldSpace;
class BSPathingAvoidNodeArray;

// Asks for a point near a place, not closer than one distance and not farther than another.
class PathingRequestClosePoint : public PathingRequest
{
public:
    PathingRequestClosePoint();  // callee at 0x4f2240

    BSPathingLocation closePoint;   // 100
    float             minRadius;    // 130
    float             maxRadius;    // 134
    std::uint8_t      unk138[0x8];  // 138
};
static_assert(offsetof(PathingRequestClosePoint, minRadius) == 0x130, "minRadius offset");
static_assert(sizeof(PathingRequestClosePoint) == 0x140, "PathingRequestClosePoint size");

// A request that lives on the stack. It holds one use of itself, so that no one else deletes it.
template <class T>
class BSPathfindingTemporary : public T
{
public:
    // The one use counts from the start.
    BSPathfindingTemporary() { this->IncRef(); }
    ~BSPathfindingTemporary() override { this->DecRef(); }
};

class Pathing
{
public:
    BSPathingLocation MakeLocation4d7300(const NiPoint3& a_position, TESObjectCELL* a_cell);                         // callee at 0x4d7300
    void              FindClosePoint4d7d70(const BSTSmartPointer<PathingRequestClosePoint>& a_request, NiPoint3& a_point);  // callee at 0x4d7d70
};

class TESDataHandler
{
public:
    TESObjectCELL* CreateCellAtPosition(float a_x, float a_y, TESWorldSpace* a_worldSpace, bool a_persist);  // callee at 0x1bb480
};

class ActorState
{
public:
    bool IsSittingOrSleeping() const { return (actorState1 & kSitSleepStateMask) != 0; }

    static constexpr std::uint32_t kSitSleepStateMask = 0x3C000;

    void*         unk00;        // 00
    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};

class Actor
{
public:
    TESWorldSpace* GetWorldSpace() const;  // callee at 0x2f3e00
    bool           SetPathfindingGoal6a57e0(const NiPoint3& a_goal, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace, float a_radius,
                  BSPathingAvoidNodeArray* a_avoid);  // callee at 0x6a57e0

    std::uint8_t   unk000[0x60];  // 000
    TESObjectCELL* parentCell;    // 060
    std::uint8_t   unk068[0x58];  // 068
    ActorState     state;         // 0C0
};
static_assert(offsetof(Actor, state) == 0xC0, "state offset");

class TESPackage
{
public:
    NiPoint3      GetLocationCoord49a190(Actor* a_actor);         // callee at 0x49a190
    std::uint32_t GetLocationRadius(const Actor* a_actor) const;  // callee at 0x49a4b0

    std::uint8_t unk00[0xD8];    // 00
    std::int32_t procedureType;  // D8
};

// What an actor does at the moment.
class AIProcess
{
public:
    bool        ProcessWanderOneHour_High(Actor* a_actor);
    TESPackage* GetPackageThatIsRunning();                                        // callee at 0x6e9a80
    void        AddToProcedureIndexRunning(Actor* a_actor, std::int32_t a_delta);  // callee at 0x6e9b70
    void        StopInteractingIfAllowed722280(Actor* a_actor);                     // callee at 0x722280
};
