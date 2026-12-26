// Source exposure: mixed (member names from the Fallout 4 sibling (f4_decomp); the image's run-time type information; the pinned image listing; community declarations and sibling symbol-file names through the included headers).
// Code origin: ActorHandleArray::Find follows the opened Fallout 4 sibling; the rest original; the size is the one the image's creator allocates
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureEscortExecState: EXE_RTTI STANDIN; the template argument of the image's creator, a partial view whose constructor is out of line and most of whose members are unknown
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_0_o2.cpp:981 the search of the handle array that InitLoadGame uses (CC0-1.0)
// unk08, unk28, unk30, unk38: GUESS(low)
// EscortedActorsA, Find: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorHandleArray, kNotFound, data, capacity, unk0C, unk14, size, a_handle, found, count, i, a_buffer: GUESS(low)
// Adapted bodies: ActorHandleArray::Find
#pragma once

#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "IProcedureTreeExecState.h"

class Actor;

// The handles of some actors, in a heap block. The engine's array, reduced to what is read here.
struct ActorHandleArray
{
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    // The index of the first handle equal to a_handle, or kNotFound.
    std::uint32_t Find(const BSPointerHandle<Actor>& a_handle) const
    {
        std::uint32_t found = kNotFound;
        for (std::uint32_t i = 0; i < size && found == kNotFound; ++i) {
            if (data[i].handle == a_handle.handle) {
                found = i;
            }
        }
        return found;
    }

    BSPointerHandle<Actor>* data;      // 00
    std::uint32_t           capacity;  // 08
    std::uint32_t           unk0C;     // 0C
    std::uint32_t           size;      // 10
    std::uint32_t           unk14;     // 14
};
static_assert(sizeof(ActorHandleArray) == 0x18, "ActorHandleArray size");

class BGSProcedureEscortExecState : public IProcedureTreeExecState
{
public:
    BGSProcedureEscortExecState();

    void InitLoadGame(BGSLoadFormBuffer* a_buffer) override;  // 08, compared: 0x467860

    std::uint64_t unk08;  // 08
    ActorHandleArray EscortedActorsA;  // 10
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};
static_assert(sizeof(BGSProcedureEscortExecState) == 0x40, "the size the creator allocates");
