// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the bodies follow the merged units skyrim/ai/BGSProcedureAcquireExecState_45e700 and skyrim/ai/BGSProcedureFlightGrabExecState_46e340 (same class family, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureFollowExecState: EXE_RTTI STANDIN; the compared function is slot 6 of the vftable; declared again because the merged headers of the class have no save function and give its members other types
// BGSProcedureFollowExecState::SaveGame, targetHandle, location10, location18, location20, pathRequest, unk30, unk34, unk38, unk3C, unk3D, unk3E, unk3F, unk40, hasFirstLocation, hasSecondLocation, hasThirdLocation, handle, refr, stream, request, out, a_buffer, a_context: GUESS(low); the target and the locations have the names of the merged unit unmapped/support/BGSProcedureFollowExecState_46fad0.h
// IAIWorldLocation, BSTSmartPointer, PathingRequest, BSPathingRequest, PathingStreamSaveGame, BSPathingStreamWrite, Function639b90: from BGSProcedureDialogueActivateExecState_4632c0.h, labelled there
// IProcedureTreeExecState, BGSSaveGameBuffer, SaveForm, SaveValue, ObjectRefHandle, RefrPointer17ebe0: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSProcedureDialogueActivateExecState_4632c0.h"

class BGSProcedureFollowExecState : public IProcedureTreeExecState
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer, void* a_context) override;  // compared: 0x46fc90

    ObjectRefHandle                 targetHandle;  // 08
    IAIWorldLocation*               location10;    // 10
    IAIWorldLocation*               location18;    // 18
    IAIWorldLocation*               location20;    // 20
    BSTSmartPointer<PathingRequest> pathRequest;   // 28
    std::uint32_t                   unk30;         // 30
    float                           unk34;         // 34
    float                           unk38;         // 38
    std::uint8_t                    unk3C;         // 3C
    std::uint8_t                    unk3D;         // 3D
    std::uint8_t                    unk3E;         // 3E
    std::uint8_t                    unk3F;         // 3F
    std::uint8_t                    unk40;         // 40
};
static_assert(offsetof(BGSProcedureFollowExecState, targetHandle) == 0x08, "BGSProcedureFollowExecState::targetHandle offset");
static_assert(offsetof(BGSProcedureFollowExecState, location10) == 0x10, "BGSProcedureFollowExecState::location10 offset");
static_assert(offsetof(BGSProcedureFollowExecState, location18) == 0x18, "BGSProcedureFollowExecState::location18 offset");
static_assert(offsetof(BGSProcedureFollowExecState, location20) == 0x20, "BGSProcedureFollowExecState::location20 offset");
static_assert(offsetof(BGSProcedureFollowExecState, pathRequest) == 0x28, "BGSProcedureFollowExecState::pathRequest offset");
static_assert(offsetof(BGSProcedureFollowExecState, unk30) == 0x30, "BGSProcedureFollowExecState::unk30 offset");
static_assert(offsetof(BGSProcedureFollowExecState, unk34) == 0x34, "BGSProcedureFollowExecState::unk34 offset");
static_assert(offsetof(BGSProcedureFollowExecState, unk38) == 0x38, "BGSProcedureFollowExecState::unk38 offset");
static_assert(offsetof(BGSProcedureFollowExecState, unk3C) == 0x3C, "BGSProcedureFollowExecState::unk3C offset");
static_assert(offsetof(BGSProcedureFollowExecState, unk3D) == 0x3D, "BGSProcedureFollowExecState::unk3D offset");
static_assert(offsetof(BGSProcedureFollowExecState, unk3E) == 0x3E, "BGSProcedureFollowExecState::unk3E offset");
static_assert(offsetof(BGSProcedureFollowExecState, unk3F) == 0x3F, "BGSProcedureFollowExecState::unk3F offset");
static_assert(offsetof(BGSProcedureFollowExecState, unk40) == 0x40, "BGSProcedureFollowExecState::unk40 offset");
static_assert(sizeof(BGSProcedureFollowExecState) == 0x48, "the size the image's creator allocates");
