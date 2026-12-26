// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows the merged unit skyrim/ai/BGSProcedureAcquireExecState_45e700 (same class family, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureUseWeaponExecState: EXE_RTTI STANDIN; the compared function is slot 6 of the vftable; declared again because the merged headers of the class have no save function and leave out the members after 0x18 or keep them as plain numbers or bytes
// IAIWorldLocation, Function639b90, IProcedureTreeExecState, BGSSaveGameBuffer, TESForm, ObjectRefHandle, RefrPointer17ebe0: from skyrim/ai/BGSProcedureUseMagicExecState_490860.h, skyrim/ai/BGSProcedureAcquireExecState_45e700.h and skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h, labelled there
// BGSProcedureUseWeaponExecState::SaveGame, loc08, loc10, proc18, unk20, unk28, unk2C, unk30, unk34, unk36, unk38, unk3C, a_buffer, a_context, hasFirstLocation, hasSecondLocation, hasProcedure, handle, refr: GUESS(low); loc08, loc10 and proc18 as in the merged unit BGSProcedureUseWeaponExecState_493980.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSProcedureUseMagicExecState_490860.h"

class BGSProcedureUseWeaponExecState : public IProcedureTreeExecState
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer, void* a_context) override;  // compared: 0x493a70

    IAIWorldLocation*        loc08;   // 08
    IAIWorldLocation*        loc10;   // 10
    IProcedureTreeExecState* proc18;  // 18
    TESForm*                 unk20;   // 20
    std::uint32_t            unk28;   // 28
    ObjectRefHandle          unk2C;   // 2C
    std::uint32_t            unk30;   // 30
    std::uint16_t            unk34;   // 34
    std::uint16_t            unk36;   // 36
    std::uint16_t            unk38;   // 38
    std::uint32_t            unk3C;   // 3C
};
static_assert(offsetof(BGSProcedureUseWeaponExecState, loc08) == 0x08, "BGSProcedureUseWeaponExecState::loc08 offset");
static_assert(offsetof(BGSProcedureUseWeaponExecState, unk2C) == 0x2C, "BGSProcedureUseWeaponExecState::unk2C offset");
static_assert(offsetof(BGSProcedureUseWeaponExecState, unk3C) == 0x3C, "BGSProcedureUseWeaponExecState::unk3C offset");
static_assert(sizeof(BGSProcedureUseWeaponExecState) == 0x40, "the size the image's creator allocates");
