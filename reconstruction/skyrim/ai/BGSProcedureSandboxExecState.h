// Source exposure: mixed (member names from the Fallout 4 sibling (f4_decomp); the image's run-time type information; the pinned image listing; community declarations and sibling symbol-file names through the included headers).
// Code origin: original; the size is the one the image's creator allocates
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureSandboxExecState: EXE_RTTI STANDIN; the template argument of the image's creator, a partial view whose constructor is out of line and most of whose members are unknown
// unk10, unk18, unk20, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk88, unk90, unk98, unkA0, unkB0: GUESS(low)
// eState, pLocation, hCurrentTargetObject, cCurrentTargetMarker, bShouldPickNewProcedure, PickProcedure: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk0C, unk85, unkAD, a_context, a_actor, a_unk: GUESS(low)
// unkA8: GUESS(low)
#pragma once

#include <cstdint>

#include "IProcedureTreeExecState.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;
class BGSProcessContext;
class IAIWorldLocation;
class TESObjectREFR;

class BGSProcedureSandboxExecState : public IProcedureTreeExecState
{
public:
    BGSProcedureSandboxExecState();

    // Chooses what the actor does next and what with. Callee at 0x47fff0, declared only.
    void PickProcedure(BGSProcessContext& a_context, Actor* a_actor, bool a_unk);

    std::int32_t  eState;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    IAIWorldLocation* pLocation;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    BSPointerHandle<TESObjectREFR> hCurrentTargetObject;  // 80
    std::uint8_t  cCurrentTargetMarker;  // 84
    std::uint8_t  unk85[0x3];  // 85
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint32_t unkA8;  // A8
    bool          bShouldPickNewProcedure;  // AC
    std::uint8_t  unkAD[0x3];  // AD
    std::uint64_t unkB0;  // B0
};
static_assert(sizeof(BGSProcedureSandboxExecState) == 0xb8, "the size the creator allocates");
