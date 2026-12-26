// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; sibling bodies that the origin check or an index names, not opened).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_d_f4.cpp:288
// MovementAgent, IMovementPlannerAgent, IMovementSetWarp: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what the compared code uses is declared
// MovementAgent::refCount: GUESS(low)
// MovementPlannerAgentWarp::STATE::kIdle, MovementPlannerAgentWarp::STATE::kUnk1, MovementPlannerAgentWarp::STATE::kUnk2, MovementPlannerAgentWarp::STATE::kUnk3, MovementPlannerAgentWarp::STATE::kUnk4, MovementPlannerAgentWarp::failureCount: GUESS(low)
// BSPathManager::Get4d45c0, BSPathManager::BuildPath11f30e0, MovementPlannerAgentWarp::ResetStateToIdle7aa5f0, MovementPlannerAgentWarp::BuildBackwardRequest7a9f20, MovementPlannerAgentWarp::BuildForwardRequest7aa3f0: GUESS(low); the number is an address
// MovementAgent::unk10, IMovementState::Unk01, Actor::unk000: GUESS(low); placeholders, purpose unknown
// MovementPlannerAgentWarp::STATE: CRASHLOGGER_PDB(59818@2026.10.24)
// IMovementSetWarp::OnPathFailed, IMovementState::GetPathingLocation, Actor::state, MovementPlannerAgentWarp::OnPathFailed: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathManager, MovementPlannerAgent, MovementPlannerAgentWarp: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; only what the compared code uses is declared
// IMovementState, Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// MovementPlannerAgentWarp::lastFailureLocation, MovementPlannerAgentWarp::warpLocation, MovementPlannerAgentWarp::warpTimer, MovementPlannerAgentWarp::actor, MovementPlannerAgentWarp::backwardPathQueue, MovementPlannerAgentWarp::forwardPathQueue, MovementPlannerAgentWarp::registerInterface, MovementPlannerAgentWarp::state, MovementPlannerAgentWarp::lock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling spells the name with another prefix or case
// g_warpingEnabled20b81e8, g_sameFailureDistance20b8260, g_failuresBeforeWarp20b8200: GUESS(low); data named after its use, with its address
// IsCloseTo11b81a0: GUESS(low); the number is an address
// IsWarpAllowed, kWarpAllowedBit: GUESS(low)
// a_distance, a_request, a_queue, a_unk, a_path, a_location, a_out, a_failed: GUESS(low)
// MovementPlannerAgentWarp::OnPathFailed: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// Adapted bodies: the steps of OnPathFailed, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_d_f4.cpp:288 (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../bscore/BSSpinLockGuard_199fa0.h"
#include "../../../skyrim_shared/pathfinding/BSPathingLocation.h"

// Whether two places are not farther apart than the distance.
bool IsCloseTo11b81a0(const BSPathingLocation& a_location, const BSPathingLocation& a_other, float a_distance);  // callee at 0x11b81a0

class BSActorPathingMessageQueue;

class BSPathManager
{
public:
    static BSPathManager& Get4d45c0();  // callee at 0x4d45c0

    bool BuildPath11f30e0(const BSTSmartPointer<BSPathingRequest>& a_request, const BSTSmartPointer<BSActorPathingMessageQueue>& a_queue,
        bool a_unk);  // callee at 0x11f30e0
};

class MovementAgent
{
public:
    virtual ~MovementAgent();  // 00

    // volatile: shared between threads and only changed by the interlocked intrinsics, which take a volatile long
    volatile long refCount;  // 08
    void*         unk10;     // 10
};

class IMovementPlannerAgent
{
public:
    virtual ~IMovementPlannerAgent();  // 00
};

class MovementPlannerAgent : public MovementAgent, public IMovementPlannerAgent
{
};

class IMovementSetWarp
{
public:
    virtual ~IMovementSetWarp();  // 00
    virtual void OnPathFailed(const BSTSmartPointer<BSPathingRequest>& a_request, const BSTSmartPointer<BSPathingSolution>& a_path) = 0;  // 01
};

class IMovementState
{
public:
    virtual ~IMovementState();                                        // 00
    virtual void Unk01();                                             // 01
    virtual void GetPathingLocation(BSPathingLocation& a_location) const;  // 02
};

class Actor
{
public:
    std::uint8_t   unk000[0xC0];  // 000
    IMovementState state;         // 0C0
};
static_assert(offsetof(Actor, state) == 0xC0, "state offset");

// Moves an actor that cannot find a path to a place where it can.
class MovementPlannerAgentWarp : public MovementPlannerAgent, public IMovementSetWarp
{
public:
    enum class STATE : std::int32_t
    {
        kIdle = 0,
        kUnk1 = 1,
        kUnk2 = 2,
        kUnk3 = 3,
        kUnk4 = 4,
    };

    void OnPathFailed(const BSTSmartPointer<BSPathingRequest>& a_request, const BSTSmartPointer<BSPathingSolution>& a_path) override;  // 01

    void ResetStateToIdle7aa5f0();  // callee at 0x7aa5f0
    bool BuildBackwardRequest7a9f20(BSTSmartPointer<BSPathingRequest>& a_out, const BSPathingRequest& a_failed,
        BSTSmartPointer<BSPathingSolution> a_path);                                                                  // callee at 0x7a9f20
    bool BuildForwardRequest7aa3f0(BSTSmartPointer<BSPathingRequest>& a_out, const BSPathingRequest& a_failed);  // callee at 0x7aa3f0

    BSPathingLocation                           lastFailureLocation;  // 28
    BSPathingLocation                           warpLocation;         // 58
    float                                       warpTimer;            // 88
    Actor*                                      actor;                // 90
    BSTSmartPointer<BSActorPathingMessageQueue> backwardPathQueue;    // 98
    BSTSmartPointer<BSActorPathingMessageQueue> forwardPathQueue;     // A0
    void*                                       registerInterface;    // A8
    STATE                                       state;                // B0
    std::uint32_t                               failureCount;         // B4
    BSSpinLock                                  lock;                 // B8
};
