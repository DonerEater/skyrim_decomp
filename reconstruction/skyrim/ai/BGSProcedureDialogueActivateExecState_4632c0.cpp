// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the bodies follow the merged units skyrim/ai/BGSProcedureAcquireExecState_45e700 and skyrim/ai/BGSProcedureFlightGrabExecState_46e340 (same class family, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4632c0 BGSProcedureDialogueActivateExecState::SaveGame
// CI hash: 0x4632c0 ?SaveGame@BGSProcedureDialogueActivateExecState@@UEAAXPEAVBGSSaveGameBuffer@@PEAX@Z
// Adapted bodies: BGSProcedureDialogueActivateExecState::SaveGame follows BGSProcedureAcquireExecState::SaveGame in skyrim/ai/BGSProcedureAcquireExecState_45e700.cpp and BGSProcedureFlightGrabExecState::SaveGame in skyrim/ai/BGSProcedureFlightGrabExecState_46e340.cpp; it also resembles BGSProcedureUseWeaponExecState::SaveGame in skyrim/ai/BGSProcedureUseWeaponExecState_493a70.cpp of the open pull request 4546 (commit ec0ebcb349, same contributor, MIT), which follows the same units
#include "BGSProcedureDialogueActivateExecState_4632c0.h"

// Writes each of two locations, the actor, a time-stamped pointer and a child state, the locations and the child behind
// a flag that says whether there is one, then one value and the path request. unk24, unk41 and unk42 are not written.
void BGSProcedureDialogueActivateExecState::SaveGame(BGSSaveGameBuffer* a_buffer, void* a_context)
{
    const bool hasFirstLocation = loc08 != nullptr;
    const bool hasSecondLocation = loc10 != nullptr;
    const bool hasProcedure = proc38 != nullptr;
    a_buffer->SaveValue(hasFirstLocation);
    if (hasFirstLocation) {
        Function639b90(a_buffer, loc08->GetTypeName(), 0);
        loc08->SaveGame(a_buffer);
    }
    a_buffer->SaveValue(hasSecondLocation);
    if (hasSecondLocation) {
        Function639b90(a_buffer, loc10->GetTypeName(), 0);
        loc10->SaveGame(a_buffer);
    }
    {
        const ActorHandle        handle(unk20);
        const ActorPointer18ff80 actor(handle);
        a_buffer->SaveForm(actor.get(), 0);
    }
    unk28.Function3ae840(a_buffer);
    a_buffer->SaveValue(hasProcedure);
    if (hasProcedure) {
        proc38->SaveGame(a_buffer, a_context);
    }
    a_buffer->SaveValue(unk40);
    PathingStreamSaveGame             stream(a_buffer);
    BSTSmartPointer<BSPathingRequest> request(pathRequest);
    BSPathingStreamWrite&             out = stream;  // guess: the request is written through the generic stream interface
    out.Write(request);
}
