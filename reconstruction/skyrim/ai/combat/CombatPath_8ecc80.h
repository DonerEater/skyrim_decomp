// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: declarations after the cited sibling files, checked against the pinned image listing and its class tables
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CombatPath::HasEnded, after f4blk_1411d0000_c_f4.cpp:283 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140848730.cpp:408
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_3_o2.cpp:45
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_b_f4.cpp:548 (the name CombatPath::CreateRequest)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_b_f4.cpp:622
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_c_f4.cpp:283
// BGSLoadGameBuffer, BGSSaveGameBuffer, CombatObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSPathingAvoidNode, CombatObject::LoadGame, CombatPath::CreateRequest, CombatPath::AddAvoidNode, CombatPath::BuildRequest, CombatPath::StartPath, CombatPath::StartQueuedPath, arNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPathingRequest, CombatPath: EXE_RTTI
// CombatObject::GetObjectType, CombatObject::SaveGame, AITimer, AITimer::aiTimer, AITimer::timer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// STATE, STATE::kNone, STATE::kStarted, STATE::kStopped, STATE::kUnreachable, CombatPath::actorhandle, CombatPath::state, CombatPath::last_state, CombatPath::speed, CombatPath::PathRetryTimer, CombatPath::timer, CombatPath::speedcontroller: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatPath::kSprintSpeed, CombatPath::GetRequest, CombatPath::Slot*, CombatPath::Function8d9000, CombatPath::Function8d95e0, CombatPath::Function8da190, CombatPath::HasEnded, a_buffer, a_speed, a_actor, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/MemoryManager.h"
#include "../../../skyrim_shared/refs/BSPointerHandle_4792c0.h"

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class BSPathingAvoidNode;
class CombatPathingRequest;

// The base of the combat AI's objects. The merged CombatObject.h declares it too, on a view of NiRefObject that keeps no count.
class CombatObject : public NiRefObject
{
public:
    virtual unsigned GetObjectType() = 0;                   // 02
    virtual void     SaveGame(BGSSaveGameBuffer* a_buffer);  // 03
    virtual void     LoadGame(BGSLoadGameBuffer* a_buffer);  // 04
};
static_assert(sizeof(CombatObject) == 0x10, "CombatObject size");

// Where a path stands.
enum class STATE : std::int32_t
{
    kNone = 0,
    kStarted = 1,
    kStopped = 4,
    kUnreachable = 5
};

struct AITimer
{
    float aiTimer;  // 00
    float timer;    // 04
};
static_assert(sizeof(AITimer) == 0x8, "AITimer size");

// The way of an actor in combat. Its table has thirteen slots; the last eight are pure there.
class CombatPath : public CombatObject
{
public:
    // guess: the pace at which the actor sprints.
    static constexpr std::uint32_t kSprintSpeed = 4;

    explicit CombatPath(Actor* a_actor);                // callee at 0x8d8ba0
    ~CombatPath() override;                             // 00
    virtual CombatPathingRequest* GetRequest() = 0;     // 05
    virtual void                  Slot06() = 0;         // 06
    virtual void                  Slot07() = 0;         // 07
    virtual void                  Slot08() = 0;         // 08
    virtual bool                  Slot09() = 0;         // 09
    virtual void                  Slot0A() = 0;         // 0A
    virtual void                  Slot0B() = 0;         // 0B
    virtual CombatPathingRequest* CreateRequest() = 0;  // 0C

    // Takes the path from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void Function8d9000();                                // compared: 0x8d9000
    void AddAvoidNode(const BSPathingAvoidNode& arNode);  // compared: 0x8d9320
    void BuildRequest();                                  // compared: 0x8da4d0
    void Function8d95e0(std::uint32_t a_speed);           // callee at 0x8d95e0
    void Function8da190();                                // callee at 0x8da190

    // Tells whether the last attempt came to an end.
    bool HasEnded() const { return state == STATE::kStopped || state == STATE::kUnreachable; }

    // Defined where they are used, in CombatPath_8d9000.cpp.
    void StartPath();
    void StartQueuedPath();

    ActorHandle   actorhandle;      // 10
    STATE         state;            // 14
    STATE         last_state;       // 18
    std::uint32_t speed;            // 1C
    AITimer       PathRetryTimer;   // 20
    AITimer       timer;            // 28
    void*         speedcontroller;  // 30
};
static_assert(sizeof(CombatPath) == 0x38, "CombatPath size");
