// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source names through the included merged headers; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the save steps follow skyrim/ai/BGSProcedureDialogueActivateExecState_4632c0 (open pull request 4603 at commit b1d25081d4, same contributor, MIT), the count and the loop over the handles skyrim/ai/Crime_7b7830, the handle array skyrim/ai/SandBoxActorPackageData_7bf6b0.h, the load steps skyrim/ai/BGSProcedureShoutExecState_484e30 (all three open pull request 4634 at commit 25741b858b, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x46a980 BGSProcedureFleeExecState::SaveGame
// 0x46acf0 BGSProcedureFleeExecState::LoadGame
// CI hash: 0x46a980 ?SaveGame@BGSProcedureFleeExecState@@UEAAXPEAVBGSSaveGameBuffer@@PEAX@Z
// CI hash: 0x46acf0 ?LoadGame@BGSProcedureFleeExecState@@UEAAXPEAVBGSLoadGameBuffer@@PEAX@Z
// Adapted bodies: the save steps, from BGSProcedureDialogueActivateExecState::SaveGame (skyrim/ai/BGSProcedureDialogueActivateExecState_4632c0, open pull request 4603 at commit b1d25081d4, same contributor, MIT); the count and the handle loop, from Crime::Function7b7830 (skyrim/ai/Crime_7b7830), FleeHandleArray, from SandBoxEntryArray (skyrim/ai/SandBoxActorPackageData_7bf6b0.h), and the load steps, from BGSProcedureShoutExecState::LoadGame (skyrim/ai/BGSProcedureShoutExecState_484e30), all three open pull request 4634 at commit 25741b858b, same contributor, MIT
#include "BGSProcedureFleeExecState_46a980.h"

// Writes the location and the inner state, each behind a flag that says whether there is one, then the values, the
// handles as the references they name, four flags and the path request. flag6C and flag6D are not written.
void BGSProcedureFleeExecState::SaveGame(BGSSaveGameBuffer* a_buffer, void* a_context)
{
    const bool hasLocation = loc08 != nullptr;
    a_buffer->SaveValue(hasLocation);
    if (hasLocation) {
        Function639b90(a_buffer, loc08->GetTypeName(), 0);
        loc08->SaveGame(a_buffer);
    }
    const bool hasProcedure = proc10 != nullptr;
    a_buffer->SaveValue(hasProcedure);
    if (hasProcedure) {
        proc10->SaveGame(a_buffer, a_context);
    }
    a_buffer->SaveDataEndian(&origin20, sizeof(NiPoint3), sizeof(float), 0);
    a_buffer->SaveValue(distance2C);
    a_buffer->SaveValue(radius30);
    a_buffer->SaveValue(timer34);
    a_buffer->SaveValue(range38);
    a_buffer->SaveValue(state3C);
    a_buffer->SaveValue(flags40);
    // NOTE: original tests the pointer to the array, although the array is a member
    const std::uint32_t count = GetEntries() ? entries48.size : 0;
    SaveVariable639cd0(a_buffer, count);
    for (std::uint32_t i = 0; i < count; ++i) {
        const ObjectRefHandle   handle(entries48.Data()[i]);
        const RefrPointer17ebe0 refr(handle);
        a_buffer->SaveForm(refr.get(), 0);
    }
    {
        const ObjectRefHandle   handle(targetRef60);
        const RefrPointer17ebe0 refr(handle);
        a_buffer->SaveForm(refr.get(), 0);
    }
    {
        const ObjectRefHandle   handle(sourceRef64);
        const RefrPointer17ebe0 refr(handle);
        a_buffer->SaveForm(refr.get(), 0);
    }
    a_buffer->SaveValue(flag68);
    a_buffer->SaveValue(flag69);
    a_buffer->SaveValue(flag6A);
    a_buffer->SaveValue(flag6B);
    PathingStreamSaveGame                   stream(a_buffer);
    const BSTSmartPointer<BSPathingRequest> request(pathRequest);
    WriteRequest(stream, request);
}

// Reads what the save function writes, in the same order.
void BGSProcedureFleeExecState::LoadGame(BGSLoadGameBuffer* a_buffer, void* a_context)
{
    bool hasLocation;
    LoadValue(a_buffer, hasLocation);
    if (hasLocation) {
        BSFixedString typeName;
        ReadBSFixedString637c30(a_buffer, &typeName);
        IAIWorldLocation* const location = CreateLocation(typeName);
        // NOTE: original calls the location even when no factory was found
        location->LoadGame(a_buffer);
        loc08 = location;
    }
    bool hasProcedure;
    LoadValue(a_buffer, hasProcedure);
    if (hasProcedure) {
        proc10 = CreateState(Obj178ba50::g_unk31ec978);
        // NOTE: original calls the state even when no factory was found
        proc10->LoadGame(a_buffer, a_context);
    }
    a_buffer->LoadDataEndian(&origin20, sizeof(NiPoint3), sizeof(float));
    LoadValue(a_buffer, distance2C);
    LoadValue(a_buffer, radius30);
    LoadValue(a_buffer, timer34);
    LoadValue(a_buffer, range38);
    LoadValue(a_buffer, state3C);
    LoadValue(a_buffer, flags40);
    const std::uint32_t count = LoadVariable637e10(a_buffer);
    entries48.Resize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        LoadReferenceHandle17a940(a_buffer, &entries48.Data()[i]);
    }
    LoadReferenceHandle17a940(a_buffer, &targetRef60);
    LoadReferenceHandle17a940(a_buffer, &sourceRef64);
    LoadValue(a_buffer, flag68);
    LoadValue(a_buffer, flag69);
    LoadValue(a_buffer, flag6A);
    LoadValue(a_buffer, flag6B);
    PathingStreamLoadGame stream(a_buffer);
    ReadRequest(stream, pathRequest);
}
