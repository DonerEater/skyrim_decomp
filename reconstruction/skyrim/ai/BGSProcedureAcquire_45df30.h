// Source exposure: mixed (community headers through the shared bscore/BSReadWriteLock.h; the pinned image listing; two sibling helpers the origin check flagged as similar, not opened).
// Code origin: original reconstruction from the pinned image listing; placeholder names; the lock and its guard are the shared header's.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSReadWriteLock, BSReadLockGuard: declared and labelled in the included bscore/BSReadWriteLock.h
// BGSProcedureAcquire_45df30, BGSProcedureAcquire_45df30Actor, BGSProcedureAcquire_45df30ActorState, BGSProcedureAcquire_45df30ExtraList, BGSProcedureAcquire_45df30Context, BGSProcedureAcquire_45df30ExecState, Update, Acquire_45dd80, HasType_1573e0, GetMoveModeBits_6e1530, HasType, actor, context, done, extraList, actorState, moveFlags, stateFlags, lock, unk00, unk08, unk90, flags, TestBit, a_flags, a_bit, unkD0, a_state, a_type, a_bits, guard: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "bscore/BSReadWriteLock.h"

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// The extra data of a reference, guarded by its lock.
struct BGSProcedureAcquire_45df30ExtraList
{
    bool HasType_1573e0(std::uint32_t a_type) const;

    // Whether an extra data entry of the type is present, read under the lock.
    bool HasType(std::uint32_t a_type)
    {
        BSReadLockGuard guard(lock);
        return HasType_1573e0(a_type);
    }

    std::uint8_t unk00[0x18];
    BSReadWriteLock lock;  // 18
};

// The movement and posture state of an actor.
struct BGSProcedureAcquire_45df30ActorState
{
    bool GetMoveModeBits_6e1530(std::uint32_t a_bits) const;

    std::uint8_t unk00[0x8];
    std::uint32_t moveFlags;   // 08
    std::uint32_t stateFlags;  // 0C
};

// The actor running the procedure.
struct BGSProcedureAcquire_45df30Actor
{
    std::uint8_t unk00[0x70];
    BGSProcedureAcquire_45df30ExtraList extraList;     // 70
    std::uint8_t unk90[0x30];
    BGSProcedureAcquire_45df30ActorState actorState;   // C0
    std::uint8_t unkD0[0x134];
    std::uint32_t flags;                               // 204
};

// What the procedure runs on.
struct BGSProcedureAcquire_45df30Context
{
    BGSProcedureAcquire_45df30Actor* actor;  // 00
};

// The running state of one procedure.
struct BGSProcedureAcquire_45df30ExecState
{
    BGSProcedureAcquire_45df30Context* context;  // 00
    std::uint8_t unk08[0x8];
    bool done;                                   // 10
};

// An acquire procedure.
struct BGSProcedureAcquire_45df30
{
    void Update(BGSProcedureAcquire_45df30ExecState* a_state);
    void Acquire_45dd80(BGSProcedureAcquire_45df30ExecState* a_state);
};
