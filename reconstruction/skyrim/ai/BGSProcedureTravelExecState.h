// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations and sibling symbol-file names through the included headers; names from the Fallout 4 sibling (f4_decomp)).
// Code origin: original; the size is the one the image's creator allocates
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureTravelExecState: EXE_RTTI STANDIN; the template argument of the image's creator, a partial view whose constructor is out of line and whose members are unknown
// unk08, unk10, unk18, unk20: GUESS(low)
// Init, Process, BGSProcessContext, IAIWorldLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); Init is the merged BGSProcedureTravelExecState::sub_140426840
// a_location, a_context, a_unk: GUESS(low)
#pragma once

#include <cstdint>

#include "IProcedureTreeExecState.h"

class BGSProcessContext;
class IAIWorldLocation;

class BGSProcedureTravelExecState : public IProcedureTreeExecState
{
public:
    BGSProcedureTravelExecState();

    void Init(IAIWorldLocation* a_location);                 // compared elsewhere: 0x4884f0
    void Process(BGSProcessContext& a_context, bool a_unk);  // callee at 0x488530

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(BGSProcedureTravelExecState) == 0x28, "the size the creator allocates");
