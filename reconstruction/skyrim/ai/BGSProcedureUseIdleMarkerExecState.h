// Source exposure: mixed (member names from the Fallout 4 sibling (f4_decomp); the image's run-time type information; the pinned image listing; community declarations and sibling symbol-file names through the included headers).
// Code origin: original; the size is the one the image's creator allocates
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureUseIdleMarkerExecState: EXE_RTTI STANDIN; the template argument of the image's creator, a partial view whose constructor is out of line and most of whose members are unknown
// unk10, unk18, unk20, unk28: GUESS(low)
// hIdleMarker, StartMoving, ProcessHigh, ProcessLow: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk08, a_context: GUESS(low)
// Process: GUESS(low)
#pragma once

#include <cstdint>

#include "IProcedureTreeExecState.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class BGSProcessContext;
class TESObjectREFR;

class BGSProcedureUseIdleMarkerExecState : public IProcedureTreeExecState
{
public:
    BGSProcedureUseIdleMarkerExecState();

    void StartMoving(BGSProcessContext& a_context);  // compared elsewhere: 0x48d930
    void ProcessHigh(BGSProcessContext& a_context);  // callee at 0x48dcf0
    void ProcessLow(BGSProcessContext& a_context);   // callee at 0x48dfa0

    // Goes on with the marker as closely as the actor is processed.
    inline void Process(BGSProcessContext& a_context);

    std::uint32_t unk08;  // 08
    BSPointerHandle<TESObjectREFR> hIdleMarker;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(BGSProcedureUseIdleMarkerExecState) == 0x30, "the size the creator allocates");
