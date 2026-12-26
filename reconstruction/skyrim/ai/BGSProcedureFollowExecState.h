// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations and sibling symbol-file names through the included headers; names from the Fallout 4 sibling (f4_decomp)).
// Code origin: original; the size is the one the image's creator allocates
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureFollowExecState: EXE_RTTI STANDIN; the template argument of the image's creator, a partial view whose constructor is out of line and whose members are unknown
// unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk3C, unk3F, unk40, a_context: GUESS(low)
#pragma once

#include <cstdint>

#include "IProcedureTreeExecState.h"

class BGSProcedureFollowExecState : public IProcedureTreeExecState
{
public:
    BGSProcedureFollowExecState();

    void CleanUp(BGSProcedureCleanUpContext& a_context) override;  // 01, compared: 0x46f970

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint32_t unk38;  // 38
    std::uint8_t  unk3C[0x3];  // 3C
    bool          unk3F;  // 3F
    std::uint64_t unk40;  // 40
};
static_assert(sizeof(BGSProcedureFollowExecState) == 0x48, "the size the creator allocates");
