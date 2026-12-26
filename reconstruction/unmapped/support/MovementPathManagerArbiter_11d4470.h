// Source exposure: mixed (community headers; the pinned image listing; the image's run-time type information; the members' names from the Fallout 4 sibling (f4_decomp); CrashLogger PDB names through the included headers; sibling symbol-file names through the included headers).
// Code origin: adapted from the merged twin reconstruction/skyrim/ai/movement/IMovementQueryPathingState_11d4530.cpp (the next query of the same class)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSReadLockGuard follows CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), through the included header; no other
// BSReadWriteLock, BSReadLockGuard, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included headers
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_f_f4.cpp:117 MovementPathManagerArbiter::SetGoal (the class's members, BSPathManager and the data tracker; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_f_f4.cpp:401 MovementPathManagerArbiter::ClearGoal (the class's members and ClearPath; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406cf600.cpp:166 resembles BSActorPathingMessageQueue::operator new (operatornew in the origin check, which reported it after the draft; CC0-1.0)
// agents, registerInterface, request, path, messageQueue, id, dataTracker, ClearPath, SetGoal, SetCurrentRequest, ClearGoal, kState_Building, BSActorPathingMessageQueue, IMovementPathManagerDataTracker, ProcessAgentUpdate, SetRequest, BSPathManager, BuildPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the member names without the sibling's prefixes
// LoadGame: CRASHLOGGER_PDB(59818@2026.10.24); from the included header
// BSIntrusiveRefCounted_11d3ad0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSIntrusiveRefCounted with its constructor
// messages, unk28, unk2C, GetSingleton, a_size, a_messageQueue, a_unk, a_request, a_clear, a_stream: GUESS(low)
// MovementPathManagerArbiter_11d4470, IMovementQueryPathingState_11d4470: EXE_RTTI STANDIN
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot0B, HasRequestInState0, HasRequestInState3, HasRequestInState2, HasRequestInState1: GUESS(low)
// pathingState, unk4C, lock, unk74: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTArray_3aa130.h"
#include "../../bscore/BSTSmartPointer.h"
#include "../../bscore/MemoryManager.h"
#include "../../skyrim/ai/movement/IMovementSetGoal_11d5a40.h"
#include "../../skyrim/ai/movement/MovementArbiter.h"
#include "../../skyrim_shared/pathfinding/CountedArray_11d5690.h"

// The merged IMovementQueryPathingState declarations have the destructor alone or a single query
// without its slot number; this one declares every query slot.
class IMovementQueryPathingState_11d4470 : public IMovementInterface
{
public:
    virtual void Slot01() = 0;              // 01
    virtual void Slot02() = 0;              // 02
    virtual void Slot03() = 0;              // 03
    virtual void Slot04() = 0;              // 04
    virtual void Slot05() = 0;              // 05
    virtual void Slot06() = 0;              // 06
    virtual void Slot07() = 0;              // 07
    virtual void Slot08() = 0;              // 08
    virtual bool HasRequestInState0() = 0;  // 09
    virtual bool HasRequestInState3() = 0;  // 0A
    virtual void Slot0B() = 0;              // 0B
    virtual bool HasRequestInState2() = 0;  // 0C
    virtual bool HasRequestInState1() = 0;  // 0D
};
static_assert(sizeof(IMovementQueryPathingState_11d4470) == 0x8, "IMovementQueryPathingState size");

// A shared object that nobody refers to when it is made. The merged BSIntrusiveRefCounted has no constructor.
class BSIntrusiveRefCounted_11d3ad0 : public BSIntrusiveRefCounted
{
public:
    BSIntrusiveRefCounted_11d3ad0() { refCount = 0; }
};

// The messages about a path that is being built. The merged CountedArray_11d5690 is the same object with its constructor out of line.
class BSActorPathingMessageQueue : public BSIntrusiveRefCounted_11d3ad0
{
public:
    // Message queues come from the general heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Starts without references and without messages.
    BSActorPathingMessageQueue() : messages(), unk28(0), unk2C(0) {}

    SmallArray11d5690 messages;  // 08
    std::uint32_t     unk28;     // 28
    std::uint32_t     unk2C;     // 2C
};
static_assert(sizeof(BSActorPathingMessageQueue) == 0x30, "the size allocated for a message queue");

// Told what the arbiter is asked for.
class IMovementPathManagerDataTracker
{
public:
    virtual ~IMovementPathManagerDataTracker();                           // 00
    virtual void ProcessAgentUpdate();                                    // 01
    virtual void SetRequest(const PathingRequestPointer& a_request) = 0;  // 02
};

// Builds paths on behalf of everything that moves.
class BSPathManager
{
public:
    // callee at 0x4d45c0, which the merged StaticSingleton::Op4d45c0 holds
    static BSPathManager* GetSingleton();

    // Builds the path that a_request asks for and leaves news about it in a_messageQueue. Callee at 0x11f30e0.
    bool BuildPath(const PathingRequestPointer&                            a_request,
                   const PathingObjectPointer<BSActorPathingMessageQueue>& a_messageQueue,
                   bool                                                    a_unk);
};

// The merged MovementPathManagerArbiter leaves out the two interfaces and the members used here.
class MovementPathManagerArbiter_11d4470 : public MovementArbiter,
                                           public IMovementSetGoal,
                                           public IMovementQueryPathingState_11d4470
{
public:
    MovementPathManagerArbiter_11d4470();
    ~MovementPathManagerArbiter_11d4470() override;

    void Slot01() override;
    void Slot02() override;
    void Slot03() override;
    void Slot04() override;
    void Slot05() override;
    void Slot06() override;
    void Slot07() override;
    void Slot08() override;
    bool HasRequestInState0() override;  // compared: 0x11d4470
    bool HasRequestInState3() override;  // compared: 0x11d44d0
    void Slot0B() override;
    bool HasRequestInState2() override;  // compared: 0x11d4590
    bool HasRequestInState1() override;  // compared: 0x11d45f0

    bool SetGoal(const PathingRequestPointer& a_request) override;            // at 0x11d3920, declared only
    void SetCurrentRequest(const PathingRequestPointer& a_request) override;  // declared only
    void ClearGoal() override;                                                // compared: 0x11d3ad0
    void LoadGame(BSPathingStreamRead* a_stream) override;                    // compared: 0x11d4310

    BSTArray<void*, BSTArrayHeapAllocator>            agents;             // 28
    void*                                             registerInterface;  // 40
    std::int32_t                                      pathingState;       // 48
    std::uint32_t                                     unk4C;              // 4C
    PathingRequestPointer                             request;            // 50
    PathingSolutionPointer                            path;               // 58
    PathingObjectPointer<BSActorPathingMessageQueue>  messageQueue;       // 60
    BSReadWriteLock                                   lock;               // 68
    std::uint32_t                                     id;                 // 70
    std::uint32_t                                     unk74;              // 74
    IMovementPathManagerDataTracker*                  dataTracker;        // 78

private:
    // The state in which a path is being built.
    static constexpr std::int32_t kState_Building = 1;

    void ClearPath(bool a_clear);  // callee at 0x11d50c0
};
static_assert(offsetof(MovementPathManagerArbiter_11d4470, pathingState) == 0x48, "pathingState offset");
static_assert(offsetof(MovementPathManagerArbiter_11d4470, request) == 0x50, "request offset");
static_assert(offsetof(MovementPathManagerArbiter_11d4470, lock) == 0x68, "lock offset");
static_assert(sizeof(MovementPathManagerArbiter_11d4470) == 0x80, "the size the creator allocates");
