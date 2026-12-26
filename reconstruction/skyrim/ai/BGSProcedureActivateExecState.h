// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations and sibling symbol-file names through the included headers; Fallout 4 sibling (f4_decomp) names through IProcedureTreeExecState.h).
// Code origin: original; the size is the one the image's creator allocates
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureActivateExecState: EXE_RTTI STANDIN; the template argument of the image's creator, a partial view whose constructor is out of line and whose members are unknown
// unk08, unk10, unk18, unk20, unk28, unk30: GUESS(low)
#pragma once

#include <cstdint>

#include "IProcedureTreeExecState.h"

class BGSProcedureActivateExecState : public IProcedureTreeExecState
{
public:
    BGSProcedureActivateExecState();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(BGSProcedureActivateExecState) == 0x38, "the size the creator allocates");
