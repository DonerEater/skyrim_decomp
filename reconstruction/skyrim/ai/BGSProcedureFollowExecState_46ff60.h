// Source exposure: mixed (community declarations; permitted sibling game code through the included headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the load steps follow skyrim/ai/BGSProcedureDialogueActivateExecState_4634d0 (open pull request 4687 at commit bab1302e4c, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureFollowExecState: EXE_RTTI STANDIN; the compared function is slot 7 of the vftable; declared again because the merged headers of the class have no load function
// BGSProcedureFollowExecState::targetHandle, BGSProcedureFollowExecState::location10, BGSProcedureFollowExecState::location18, BGSProcedureFollowExecState::location20: GUESS(low); the names of the merged header unmapped/support/BGSProcedureFollowExecState_46fad0.h
// BGSProcedureFollowExecState::LoadGame, pathRequest, unk30, low34, high38, unk3C, unk3D, unk3E, unk3F, unk40, hasFirst, hasSecond, hasThird, typeName, location, stream, request, larger, a_buffer, a_context: GUESS(low)
// IProcedureTreeExecState, IAIWorldLocation, CreateLocation, ReadBSFixedString637c30, ReadRequest, PathingStreamLoadGame, BSPathingRequest, BSTSmartPointer, HandleOf, LoadValue, ReadFormAs, BGSLoadGameBuffer, TESObjectREFR, ObjectRefHandle, BSFixedString: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSProcedureEscortExecState_467540.h"

// The state of the follow procedure.
class BGSProcedureFollowExecState : public IProcedureTreeExecState
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer, void* a_context) override;  // compared: 0x46ff60

    ObjectRefHandle                   targetHandle;  // 08
    IAIWorldLocation*                 location10;    // 10
    IAIWorldLocation*                 location18;    // 18
    IAIWorldLocation*                 location20;    // 20
    BSTSmartPointer<BSPathingRequest> pathRequest;   // 28
    std::uint32_t                     unk30;         // 30
    float                             low34;         // 34
    float                             high38;        // 38
    std::uint8_t                      unk3C;         // 3C
    std::uint8_t                      unk3D;         // 3D
    std::uint8_t                      unk3E;         // 3E
    std::uint8_t                      unk3F;         // 3F
    std::uint8_t                      unk40;         // 40
};
static_assert(offsetof(BGSProcedureFollowExecState, targetHandle) == 0x08, "BGSProcedureFollowExecState::targetHandle offset");
static_assert(offsetof(BGSProcedureFollowExecState, location10) == 0x10, "BGSProcedureFollowExecState::location10 offset");
static_assert(offsetof(BGSProcedureFollowExecState, location18) == 0x18, "BGSProcedureFollowExecState::location18 offset");
static_assert(offsetof(BGSProcedureFollowExecState, location20) == 0x20, "BGSProcedureFollowExecState::location20 offset");
static_assert(offsetof(BGSProcedureFollowExecState, pathRequest) == 0x28, "BGSProcedureFollowExecState::pathRequest offset");
static_assert(offsetof(BGSProcedureFollowExecState, unk30) == 0x30, "BGSProcedureFollowExecState::unk30 offset");
static_assert(offsetof(BGSProcedureFollowExecState, low34) == 0x34, "BGSProcedureFollowExecState::low34 offset");
static_assert(offsetof(BGSProcedureFollowExecState, high38) == 0x38, "BGSProcedureFollowExecState::high38 offset");
static_assert(offsetof(BGSProcedureFollowExecState, unk3C) == 0x3C, "BGSProcedureFollowExecState::unk3C offset");
static_assert(offsetof(BGSProcedureFollowExecState, unk40) == 0x40, "BGSProcedureFollowExecState::unk40 offset");
static_assert(sizeof(BGSProcedureFollowExecState) == 0x48, "the size the image's creator allocates");
