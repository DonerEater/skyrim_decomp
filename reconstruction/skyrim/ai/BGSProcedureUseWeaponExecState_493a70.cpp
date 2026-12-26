// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows the merged unit skyrim/ai/BGSProcedureAcquireExecState_45e700 (same class family, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x493a70 BGSProcedureUseWeaponExecState::SaveGame
// CI hash: 0x493a70 ?SaveGame@BGSProcedureUseWeaponExecState@@UEAAXPEAVBGSSaveGameBuffer@@PEAX@Z
// Adapted bodies: BGSProcedureUseWeaponExecState::SaveGame follows BGSProcedureAcquireExecState::SaveGame in skyrim/ai/BGSProcedureAcquireExecState_45e700.cpp
#include "BGSProcedureUseWeaponExecState_493a70.h"

// Writes whether each of two locations and a child state follows, each with its data when there is one, then a form,
// a value, a reference and four more values. unk30 is not written.
void BGSProcedureUseWeaponExecState::SaveGame(BGSSaveGameBuffer* a_buffer, void* a_context)
{
    const bool hasFirstLocation = loc08 != nullptr;
    a_buffer->SaveValue(hasFirstLocation);
    if (hasFirstLocation) {
        Function639b90(a_buffer, loc08->GetTypeName(), 0);
        loc08->SaveGame(a_buffer);
    }
    const bool hasSecondLocation = loc10 != nullptr;
    a_buffer->SaveValue(hasSecondLocation);
    if (hasSecondLocation) {
        Function639b90(a_buffer, loc10->GetTypeName(), 0);
        loc10->SaveGame(a_buffer);
    }
    const bool hasProcedure = proc18 != nullptr;
    a_buffer->SaveValue(hasProcedure);
    if (hasProcedure) {
        proc18->SaveGame(a_buffer, a_context);
    }
    a_buffer->SaveForm(unk20, 0);
    a_buffer->SaveValue(unk28);
    {
        const ObjectRefHandle   handle(unk2C);
        const RefrPointer17ebe0 refr(handle);
        a_buffer->SaveForm(refr.get(), 0);
    }
    a_buffer->SaveValue(unk34);
    a_buffer->SaveValue(unk36);
    a_buffer->SaveValue(unk38);
    a_buffer->SaveValue(unk3C);
}
