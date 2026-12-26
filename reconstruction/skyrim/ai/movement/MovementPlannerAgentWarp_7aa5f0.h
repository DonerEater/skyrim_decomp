// Source exposure: mixed (the pinned image listing; sibling sources; community declarations through the included headers; the image's run-time type information).
// Code origin: adapted from the cited sibling body; offsets, sizes and order come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_d_f4_mbstarray.cpp:148
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_c_f4.cpp:55
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_5_f4.cpp:14 resembles InitializedSpinLock::InitializedSpinLock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406cf600.cpp:166 resembles BSActorPathingMessageQueue::operator new (operatornew) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// MovementPlannerAgentWarp, MovementPlannerAgentWarp::ResetStateToIdle, MovementPlannerAgentWarp::spBackwardPathQueue, MovementPlannerAgentWarp::spForwardPathQueue, MovementPlannerAgentWarp::eState, MovementPlannerAgentWarp::uiPathFailureCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSActorPathingMessageQueue, MessagesA, MessagesALock, BSActorPathingMessage, msgType, spRequest, PATHING_MESSAGE_TYPE: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); which of the sibling's message members Skyrim has is a guess, the image shows only that one message takes 10 bytes
// InitializedSpinLock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MovementPlannerAgentWarp::STATE, kIdle, kWarping, a_size, unk28, unkA8: GUESS(low)
// Adapted bodies: BSActorPathingMessageQueue::operator new (operatornew) and InitializedSpinLock's constructor follow f4blk_140f30000_d_f4_mbstarray.cpp:148 and f4blk_140f30000_c_f4.cpp:55
// From the included headers, labelled there: BSTSmallArray (bscore/BSTArray_3c39c0.h); BSTSmartPointer, BSIntrusiveRefCounted (bscore/BSTSmartPointer_73cb60.h); MovementPlannerAgent (skyrim/ai/movement/MovementPlannerAgent_1226cb0.h); IMovementSetWarp (skyrim/ai/movement/IMovementSetWarp_7aa830.h)
// BSPathingRequest: EXE_RTTI
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLock.h"
#include "bscore/BSTArray_3c39c0.h"
#include "bscore/BSTSmartPointer_73cb60.h"
#include "bscore/MemoryManager.h"
#include "skyrim/ai/movement/IMovementSetWarp_7aa830.h"
#include "skyrim/ai/movement/MovementPlannerAgent_1226cb0.h"

class BSPathingRequest;

// A spin lock that starts free.
class InitializedSpinLock : public BSSpinLock
{
public:
    // Starts without an owner.
    InitializedSpinLock()
    {
        owningThread = 0;
        lockCount = 0;
    }
};

enum PATHING_MESSAGE_TYPE : std::uint32_t
{
};

// One path message.
class BSActorPathingMessage
{
public:
    PATHING_MESSAGE_TYPE              msgType;    // 00
    BSTSmartPointer<BSPathingRequest> spRequest;  // 08
};
static_assert(sizeof(BSActorPathingMessage) == 0x10, "BSActorPathingMessage size");

// The path messages that wait for an agent, with their lock.
class BSActorPathingMessageQueue : public BSIntrusiveRefCounted
{
public:
    // Takes the queue from the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSTSmallArray<BSActorPathingMessage, 1> MessagesA;      // 08
    InitializedSpinLock                     MessagesALock;  // 28
};
static_assert(offsetof(BSActorPathingMessageQueue, MessagesA) == 0x08, "BSActorPathingMessageQueue::MessagesA offset");
static_assert(sizeof(BSActorPathingMessageQueue) == 0x30, "BSActorPathingMessageQueue size");

// The agent that warps an actor over a gap in its path. Partial view: the slots it overrides are left out.
class MovementPlannerAgentWarp :
    public MovementPlannerAgent,  // 00
    public IMovementSetWarp       // 20
{
public:
    // The values of eState this unit uses.
    enum STATE : std::uint32_t
    {
        kIdle = 0,
        kWarping = 2
    };

    void ResetStateToIdle();  // compared: 0x7aa5f0

    std::uint64_t                               unk28[14];            // 28
    BSTSmartPointer<BSActorPathingMessageQueue> spBackwardPathQueue;  // 98
    BSTSmartPointer<BSActorPathingMessageQueue> spForwardPathQueue;   // A0
    std::uint64_t                               unkA8;                // A8
    STATE                                       eState;               // B0
    std::uint32_t                               uiPathFailureCount;   // B4
};
static_assert(offsetof(MovementPlannerAgentWarp, spBackwardPathQueue) == 0x98, "MovementPlannerAgentWarp::spBackwardPathQueue offset");
static_assert(offsetof(MovementPlannerAgentWarp, eState) == 0xB0, "MovementPlannerAgentWarp::eState offset");
