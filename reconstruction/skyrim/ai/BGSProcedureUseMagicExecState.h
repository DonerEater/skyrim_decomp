// Source exposure: mixed (member names from the Fallout 4 sibling (f4_decomp); the image's run-time type information; the pinned image listing; community declarations and sibling symbol-file names through the included headers).
// Code origin: original; the size is the one the image's creator allocates
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureUseMagicExecState: EXE_RTTI STANDIN; the template argument of the image's creator, a partial view whose constructor is out of line and most of whose members are unknown
// unk08, unk10, unk18, unk28, unk38, unk40, unk48, unk50, unk58: GUESS(low)
// pLocation, pTravelExecState, IAIWorldLocation, BGSProcedureTravelExecState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstdint>

#include "IProcedureTreeExecState.h"

class BGSProcedureTravelExecState;
class IAIWorldLocation;

class BGSProcedureUseMagicExecState : public IProcedureTreeExecState
{
public:
    BGSProcedureUseMagicExecState();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    IAIWorldLocation* pLocation;  // 20
    std::uint64_t unk28;  // 28
    BGSProcedureTravelExecState* pTravelExecState;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
};
static_assert(sizeof(BGSProcedureUseMagicExecState) == 0x60, "the size the creator allocates");
