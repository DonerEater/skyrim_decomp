// Source exposure: mixed (member names from the Fallout 4 sibling (f4_decomp); the image's run-time type information; the pinned image listing; community declarations and sibling symbol-file names through the included headers).
// Code origin: original; the size is the one the image's creator allocates
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureShoutExecState: EXE_RTTI STANDIN; the template argument of the image's creator, a partial view whose constructor is out of line and most of whose members are unknown
// unk08, unk10, unk28, unk30, unk38, unk40: GUESS(low)
// pLocation, pTravelExecState, IAIWorldLocation, BGSProcedureTravelExecState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstdint>

#include "IProcedureTreeExecState.h"

class BGSProcedureTravelExecState;
class IAIWorldLocation;

class BGSProcedureShoutExecState : public IProcedureTreeExecState
{
public:
    BGSProcedureShoutExecState();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    IAIWorldLocation* pLocation;  // 18
    BGSProcedureTravelExecState* pTravelExecState;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
};
static_assert(sizeof(BGSProcedureShoutExecState) == 0x48, "the size the creator allocates");
