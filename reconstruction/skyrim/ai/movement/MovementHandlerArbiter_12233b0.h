// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts; sibling decompilation code through BSTDerivedCreator.h; names from a sibling symbol file through MemoryManager.h; the pinned image listing).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMovementHandlerAgent, MovementArbiter, MovementHandlerArbiter, MovementHandlerUpdateDataSmallDelta, MovementHandlerOutputDataSmallDelta: EXE_RTTI
// IMovementState, BSIntrusiveRefCounted: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refCount, movementState: CRASHLOGGER_PDB(59818@2026.10.24)
// a_size, NullHandlerTracker, tracker, unk2C, unk30, unk34, unk38, unk3C, unk40, unk44, owner, activeHandler, updateTracker, outputTracker, unk18, handlers: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_73c7e0.h"
#include "bscore/MemoryManager.h"
#include "bssystem/BSTDerivedCreator.h"
#include "skyrim/ai/movement/MovementAgentNullTracker.h"

struct IMovementState;
struct IMovementHandlerAgent;
struct MovementHandlerUpdateDataSmallDelta;
struct MovementHandlerOutputDataSmallDelta;

struct BSIntrusiveRefCounted
{
    std::uint32_t refCount;  // 00
};

class MovementArbiter : public BSIntrusiveRefCounted
{
public:
    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    MovementArbiter();           // callee at 0x12207f0
    virtual ~MovementArbiter();  // 00; callee at 0x1220890

    IMovementState* movementState;  // 10
};
static_assert(sizeof(MovementArbiter) == 0x18, "MovementArbiter size");

// The one tracker of its kind, for handler agents that need no tracking.
template <class Data>
inline IMovementAgentDataTracker<IMovementHandlerAgent, Data>* NullHandlerTracker()
{
    static MovementAgentNullTracker<IMovementHandlerAgent, Data> tracker;
    return &tracker;
}

class MovementHandlerArbiter : public MovementArbiter
{
public:
    // Starts with cleared values, an empty list of handlers and the shared trackers.
    MovementHandlerArbiter() :
        unk2C(0.0f),
        unk30(0.0f),
        unk34(0.0f),
        unk38(0.0f),
        unk3C(0.0f),
        unk40(0.0f),
        unk44(0),
        owner(nullptr),
        activeHandler(nullptr),
        updateTracker(NullHandlerTracker<MovementHandlerUpdateDataSmallDelta>()),
        outputTracker(NullHandlerTracker<MovementHandlerOutputDataSmallDelta>())
    {
    }

    std::uint32_t          unk18[5];       // 18
    float                  unk2C;          // 2C
    float                  unk30;          // 30
    float                  unk34;          // 34
    float                  unk38;          // 38
    float                  unk3C;          // 3C
    float                  unk40;          // 40
    std::uint32_t          unk44;          // 44, a whole number in 0x1223930
    BSTArray<void*>        handlers;       // 48
    void*                  owner;          // 60
    IMovementHandlerAgent* activeHandler;  // 68
    IMovementAgentDataTracker<IMovementHandlerAgent, MovementHandlerUpdateDataSmallDelta>* updateTracker;  // 70
    IMovementAgentDataTracker<IMovementHandlerAgent, MovementHandlerOutputDataSmallDelta>* outputTracker;  // 78
};
static_assert(offsetof(MovementHandlerArbiter, handlers) == 0x48, "MovementHandlerArbiter::handlers offset");
static_assert(sizeof(MovementHandlerArbiter) == 0x80, "the allocation size the creator requests");
