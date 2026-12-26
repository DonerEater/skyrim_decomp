// Source exposure: mixed (sibling sources; the image's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the lock header).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies; ClearPath and TakeResult resemble the sibling bodies cited below, which were read only after these were written and gave names, no code
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: MovementAvoidBoxResultSignal::TakeResult from unmapped/support/Obj1230670.cpp; BSWriteLockGuard, through bscore/BSReadWriteLock.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_b_f4.cpp:333
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_b_f4.cpp:254
// MovementPathManagerAgentAvoidBox, MovementPathManagerAgent, MovementAgent, IMovementPathManagerAgent, IPipelineStageInterface, BSPathingStreamRead: EXE_RTTI; the bases as in the merged unit MovementPathManagerAgentAvoidBox_122fac0.h; ClearPath stands in slot 6 of the interface in the table of the image. That unit calls the slot LoadPathManagerState and gives it a stream; this body needs none
// MovementAgent::LoadGame, MovementAgent::movementState: CRASHLOGGER_PDB(59818@2026.10.24)
// AvoidBoxData, AvoidBoxData::unk0C, data, avoidState, avoidRadius, stream: GUESS(low); the names of the merged units MovementPathManagerAgentAvoidBox_122f5f0.h and _122fac0.h
// AvoidBoxResult, AvoidBoxResult::value, AvoidBoxResult::object, MovementAvoidBoxResultSignal::result, MovementAvoidBoxResultSignal::state, kStateEmpty, kStateReady, kStateTaken, a_out: GUESS(low); after the merged unit unmapped/support/Obj1230670.h
// AvoidBoxManager_650910, g_avoidBoxManager_650910: GUESS(low); the names of the merged unit unmapped/support/MovementAvoidBoxEventAdapter_650910.h
// MovementPathManagerAgentAvoidBox::ClearPath, IMovementPathManagerAgent::ClearPath, MovementAvoidBoxResultSignal, MovementAvoidBoxResultSignal::TakeResult, RemoveOperation, agentId, resultSignal, pathLock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged unit MovementPathManagerAgentAvoidBox_122f5f0.h calls the field at 0x20 sourceVersion
// a_agentId, unk0C, unk24, unk38, Slot01 to Slot0B, kStateIdle, kStatePending: GUESS(low)
// g_setting20d49c0: GUESS(low)
// ready, guard, dropped: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTSmartPointer_122f8f0.h"
#include "bsmain/Setting_675110.h"

class AvoidBoxData : public BSIntrusiveRefCounted
{
public:
    virtual ~AvoidBoxData();  // 00

    std::uint32_t unk0C;  // 0C
};

// What a finished query hands over: a value and its data.
struct AvoidBoxResult
{
    // Starts with no value and no data.
    AvoidBoxResult() : value(-1) {}

    std::int32_t                  value;   // 00
    BSTSmartPointer<AvoidBoxData> object;  // 08
};
static_assert(sizeof(AvoidBoxResult) == 0x10, "AvoidBoxResult size");

// A result passed from one thread to another.
struct MovementAvoidBoxResultSignal
{
    static constexpr long kStateEmpty = 0;
    static constexpr long kStateReady = 1;
    static constexpr long kStateTaken = -1;

    // Copies a ready result into `a_out` and marks this empty; says whether there was one.
    // noinline: own body at 0x1230670, which the image calls out of line
    __declspec(noinline) bool TakeResult(AvoidBoxResult& a_out)
    {
        // atomic: claim the slot only while it is ready
        const bool ready = _InterlockedCompareExchange(&state, kStateTaken, kStateReady) == kStateReady;
        if (ready) {
            a_out.value = result.value;
            a_out.object = result.object;
            _InterlockedExchange(&state, kStateEmpty);  // atomic: publish the empty slot
        }
        return ready;
    }

    AvoidBoxResult result;  // 00
    // volatile: the state is exchanged between threads
    volatile long state;  // 10
};
static_assert(sizeof(MovementAvoidBoxResultSignal) == 0x18, "MovementAvoidBoxResultSignal size");

struct AvoidBoxManager_650910
{
    bool RemoveOperation(std::int32_t a_agentId);  // callee: 0x1210d10
};

extern AvoidBoxManager_650910* g_avoidBoxManager_650910;  // rva: 0x3230010

extern Setting g_setting20d49c0;  // rva: 0x20d49c0

class BSPathingStreamRead;

class MovementAgent : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementAgent();                            // 00
    virtual void Slot01();                               // 01
    virtual void Slot02();                               // 02
    virtual void Slot03();                               // 03
    virtual void Slot04();                               // 04
    virtual void Slot05();                               // 05
    virtual void Slot06();                               // 06
    virtual void Slot07();                               // 07
    virtual void Slot08();                               // 08
    virtual void Slot09();                               // 09
    virtual void Slot0A();                               // 0A
    virtual void Slot0B();                               // 0B
    virtual void LoadGame(BSPathingStreamRead& stream);  // 0C

    std::uint32_t unk0C;          // 0C
    void*         movementState;  // 10
};
static_assert(sizeof(MovementAgent) == 0x18, "MovementAgent size");

struct IPipelineStageInterface
{
    virtual ~IPipelineStageInterface();  // 00
};

struct IMovementPathManagerAgent : public IPipelineStageInterface
{
    virtual void Slot01();     // 01
    virtual void Slot02();     // 02
    virtual void Slot03();     // 03
    virtual void Slot04();     // 04
    virtual void Slot05();     // 05
    virtual void ClearPath();  // 06
};

class MovementPathManagerAgent :
    public MovementAgent,             // 00
    public IMovementPathManagerAgent  // 18
{
};
static_assert(sizeof(MovementPathManagerAgent) == 0x20, "MovementPathManagerAgent size");

class MovementPathManagerAgentAvoidBox : public MovementPathManagerAgent
{
public:
    static constexpr std::uint32_t kStateIdle = 0;
    static constexpr std::uint32_t kStatePending = 1;

    void ClearPath() override;  // 06 of the interface; compared: 0x122f8f0

    std::int32_t                  agentId;        // 20
    std::uint32_t                 unk24[3];       // 24
    std::uint32_t                 avoidState;     // 30
    float                         avoidRadius;    // 34
    std::uint64_t                 unk38[8];       // 38
    MovementAvoidBoxResultSignal  resultSignal;   // 78
    BSReadWriteLock               pathLock;       // 90
    BSTSmartPointer<AvoidBoxData> data;           // 98
};
static_assert(offsetof(MovementPathManagerAgentAvoidBox, agentId) == 0x20, "agentId offset");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, avoidState) == 0x30, "avoidState offset");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, resultSignal) == 0x78, "resultSignal offset");
static_assert(offsetof(MovementPathManagerAgentAvoidBox, data) == 0x98, "data offset");
