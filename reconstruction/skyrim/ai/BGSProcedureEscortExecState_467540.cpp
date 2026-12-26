// Source exposure: mixed (community declarations; permitted sibling game code through the included headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the load steps, the factory lookup, the pathing stream and the smart pointer follow skyrim/ai/BGSProcedureDialogueActivateExecState_4634d0 (open pull request 4687 at commit bab1302e4c, same contributor, MIT), LoadActorHandle follows the merged unit unmapped/support/FreeFunction_442b40.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x467540 BGSProcedureEscortExecState::LoadGame
// CI hash: 0x467540 ?LoadGame@BGSProcedureEscortExecState@@UEAAXPEAVBGSLoadGameBuffer@@PEAX@Z
// Adapted bodies: the load steps and the inline helpers, from BGSProcedureDialogueActivateExecState::LoadGame (skyrim/ai/BGSProcedureDialogueActivateExecState_4634d0, open pull request 4687 at commit bab1302e4c, same contributor, MIT); of these, BSTSmartPointer::operator= comes from the merged header bsscript/IVirtualMachine.h and ReadRequest from CombatPathRequest::LoadRequest in the merged header skyrim/ai/combat/CombatPathT.h; LoadActorHandle, from Function442b40 (unmapped/support/FreeFunction_442b40.cpp)
#include "BGSProcedureEscortExecState_467540.h"

// Reads the location, only where the save has one, the actors, two flags, the path request and the last four values.
void BGSProcedureEscortExecState::LoadGame(BGSLoadGameBuffer* a_buffer, void*)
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
    const std::uint32_t count = LoadVariable637e10(a_buffer);
    actors10.Resize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        LoadActorHandle(a_buffer, actors10[i]);
    }
    LoadValue(a_buffer, unk34);
    LoadValue(a_buffer, unk35);
    PathingStreamLoadGame             stream(a_buffer);
    BSTSmartPointer<BSPathingRequest> request;
    ReadRequest(stream, request);
    pathRequest = request;
    LoadValue(a_buffer, unk30);
    LoadValue(a_buffer, unk36);
    LoadValue(a_buffer, unk38);
    LoadValue(a_buffer, unk3C);
}
