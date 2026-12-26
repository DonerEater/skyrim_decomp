// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows the merged unit skyrim/ai/BGSProcedureAcquireExecState_45e700 (same class family, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x490860 BGSProcedureUseMagicExecState::SaveGame
// CI hash: 0x490860 ?SaveGame@BGSProcedureUseMagicExecState@@UEAAXPEAVBGSSaveGameBuffer@@PEAX@Z
// Adapted bodies: BGSProcedureUseMagicExecState::SaveGame follows BGSProcedureAcquireExecState::SaveGame in skyrim/ai/BGSProcedureAcquireExecState_45e700.cpp
#include "BGSProcedureUseMagicExecState_490860.h"

// Writes whether each of two locations and a child state follows, each with its data when there is one, then the
// spell, two values, the two references and five more values. unk58 is not written.
void BGSProcedureUseMagicExecState::SaveGame(BGSSaveGameBuffer* a_buffer, void* a_context)
{
    const bool hasFirstLocation = loc20 != nullptr;
    a_buffer->SaveValue(hasFirstLocation);
    if (hasFirstLocation) {
        Function639b90(a_buffer, loc20->GetTypeName(), 0);
        loc20->SaveGame(a_buffer);
    }
    const bool hasSecondLocation = loc28 != nullptr;
    a_buffer->SaveValue(hasSecondLocation);
    if (hasSecondLocation) {
        Function639b90(a_buffer, loc28->GetTypeName(), 0);
        loc28->SaveGame(a_buffer);
    }
    const bool hasProcedure = proc30 != nullptr;
    a_buffer->SaveValue(hasProcedure);
    if (hasProcedure) {
        proc30->SaveGame(a_buffer, a_context);
    }
    a_buffer->SaveForm(spell, 0);
    a_buffer->SaveValue(unk40);
    a_buffer->SaveValue(unk18);
    {
        const ObjectRefHandle handle(casterHandle);
        a_buffer->SaveReference(handle, 0);
    }
    {
        const ObjectRefHandle handle(unk48);
        a_buffer->SaveReference(handle, 0);
    }
    a_buffer->SaveValue(pendingCasts);
    a_buffer->SaveValue(unk54);
    a_buffer->SaveValue(unk10);
    a_buffer->SaveValue(state);
    a_buffer->SaveValue(castingSource);
}
