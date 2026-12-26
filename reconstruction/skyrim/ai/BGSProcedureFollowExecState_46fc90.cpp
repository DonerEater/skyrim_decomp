// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the bodies follow the merged units skyrim/ai/BGSProcedureAcquireExecState_45e700 and skyrim/ai/BGSProcedureFlightGrabExecState_46e340 (same class family, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x46fc90 BGSProcedureFollowExecState::SaveGame
// CI hash: 0x46fc90 ?SaveGame@BGSProcedureFollowExecState@@UEAAXPEAVBGSSaveGameBuffer@@PEAX@Z
// Adapted bodies: BGSProcedureFollowExecState::SaveGame follows BGSProcedureAcquireExecState::SaveGame in skyrim/ai/BGSProcedureAcquireExecState_45e700.cpp and BGSProcedureFlightGrabExecState::SaveGame in skyrim/ai/BGSProcedureFlightGrabExecState_46e340.cpp
#include "BGSProcedureFollowExecState_46fc90.h"

// Writes the target, each of three locations behind a flag that says whether there is one, three values, the path
// request and five more values.
void BGSProcedureFollowExecState::SaveGame(BGSSaveGameBuffer* a_buffer, void*)
{
    const bool hasFirstLocation = location10 != nullptr;
    const bool hasSecondLocation = location18 != nullptr;
    const bool hasThirdLocation = location20 != nullptr;
    {
        const ObjectRefHandle   handle(targetHandle);
        const RefrPointer17ebe0 refr(handle);
        a_buffer->SaveForm(refr.get(), 0);
    }
    a_buffer->SaveValue(hasFirstLocation);
    if (hasFirstLocation) {
        Function639b90(a_buffer, location10->GetTypeName(), 0);
        location10->SaveGame(a_buffer);
    }
    a_buffer->SaveValue(hasSecondLocation);
    if (hasSecondLocation) {
        Function639b90(a_buffer, location18->GetTypeName(), 0);
        location18->SaveGame(a_buffer);
    }
    a_buffer->SaveValue(hasThirdLocation);
    if (hasThirdLocation) {
        Function639b90(a_buffer, location20->GetTypeName(), 0);
        location20->SaveGame(a_buffer);
    }
    a_buffer->SaveValue(unk30);
    a_buffer->SaveValue(unk34);
    a_buffer->SaveValue(unk38);
    PathingStreamSaveGame             stream(a_buffer);
    BSTSmartPointer<BSPathingRequest> request(pathRequest);
    BSPathingStreamWrite&             out = stream;  // guess: the request is written through the generic stream interface
    out.Write(request);
    a_buffer->SaveValue(unk3C);
    a_buffer->SaveValue(unk3D);
    a_buffer->SaveValue(unk3E);
    a_buffer->SaveValue(unk3F);
    a_buffer->SaveValue(unk40);
}
