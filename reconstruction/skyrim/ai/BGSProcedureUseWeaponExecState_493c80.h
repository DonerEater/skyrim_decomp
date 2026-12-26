// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source names through the included merged headers; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the class layout follows skyrim/ai/BGSProcedureUseWeaponExecState_493a70.h (open pull request 4546 at commit ec0ebcb349, same contributor, MIT); the load steps follow skyrim/ai/BGSProcedureShoutExecState_484e30 (open pull request 4634 at commit 25741b858b, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureUseWeaponExecState: EXE_RTTI STANDIN; the compared function is slot 7 of the vftable; declared again because the merged headers of the class have no load function
// BGSProcedureUseWeaponExecState::LoadGame, loc08, loc10, proc18, unk20, unk28, unk2C, unk30, unk34, unk36, unk38, unk3C, hasFirstLocation, hasSecondLocation, hasProcedure, typeName, location, a_buffer, a_context: GUESS(low); loc08, loc10 and proc18 as in the merged header BGSProcedureUseWeaponExecState_493980.h
// TESBoundObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view without the class between it and TESForm; also the target of the cast in the image's type information
// IProcedureTreeExecState, IAIWorldLocation, CreateLocation, CreateState, ReadFormAs, HandleOf, LoadValue, BGSLoadGameBuffer, ObjectRefHandle, TESForm, Obj178ba50: from the included headers, labelled there
#pragma once

#include "../../unmapped/support/Obj178ba50.h"
#include "BGSProcedureDialogueActivateExecState_4634d0.h"

class TESBoundObject : public TESForm
{
};

class BGSProcedureUseWeaponExecState : public IProcedureTreeExecState
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer, void* a_context) override;  // compared: 0x493c80

    IAIWorldLocation*        loc08;   // 08
    IAIWorldLocation*        loc10;   // 10
    IProcedureTreeExecState* proc18;  // 18
    TESBoundObject*          unk20;   // 20
    std::uint32_t            unk28;   // 28
    ObjectRefHandle          unk2C;   // 2C
    std::uint32_t            unk30;   // 30
    std::uint16_t            unk34;   // 34
    std::uint16_t            unk36;   // 36
    std::uint16_t            unk38;   // 38
    std::uint32_t            unk3C;   // 3C
};
static_assert(offsetof(BGSProcedureUseWeaponExecState, loc08) == 0x08, "BGSProcedureUseWeaponExecState::loc08 offset");
static_assert(offsetof(BGSProcedureUseWeaponExecState, proc18) == 0x18, "BGSProcedureUseWeaponExecState::proc18 offset");
static_assert(offsetof(BGSProcedureUseWeaponExecState, unk2C) == 0x2C, "BGSProcedureUseWeaponExecState::unk2C offset");
static_assert(offsetof(BGSProcedureUseWeaponExecState, unk3C) == 0x3C, "BGSProcedureUseWeaponExecState::unk3C offset");
static_assert(sizeof(BGSProcedureUseWeaponExecState) == 0x40, "the size the image's creator allocates");
