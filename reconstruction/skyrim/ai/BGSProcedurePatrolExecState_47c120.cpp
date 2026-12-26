// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source names through the included merged header; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the load steps follow BGSProcedureShoutExecState_484e30; the stream and request classes follow skyrim/ai/BGSProcedureDialogueActivateExecState_4632c0.h (open pull request 4603 at commit b1d25081d4, same contributor, MIT), the assignment of the smart pointer the merged bsscript/IVirtualMachine.h, and ReadRequest the merged skyrim/ai/combat/CombatPathT.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x47c120 BGSProcedurePatrolExecState::LoadGame
// CI hash: 0x47c120 ?LoadGame@BGSProcedurePatrolExecState@@UEAAXPEAVBGSLoadGameBuffer@@PEAX@Z
// Adapted bodies: the load steps, from BGSProcedureShoutExecState::LoadGame (skyrim/ai/BGSProcedureShoutExecState_484e30.cpp); BSTSmartPointer and the pathing stream, from BGSProcedureDialogueActivateExecState_4632c0.h (open pull request 4603 at commit b1d25081d4, same contributor, MIT); ReadRequest, from CombatPathRequest::LoadRequest in the merged header skyrim/ai/combat/CombatPathT.h; BSTSmartPointer::operator=, from the merged header bsscript/IVirtualMachine.h
#include "BGSProcedurePatrolExecState_47c120.h"

// Calls slot 2 of the state (its purpose is unknown), then reads a value, new patrol data, two inner states where the
// save has them, the path request and three flags.
void BGSProcedurePatrolExecState::LoadGame(BGSLoadGameBuffer* a_buffer, void* a_context)
{
    const MemoryContextScope memoryScope(kLoadContext);
    Slot02();
    LoadValue(a_buffer, unk08);
    patrolData = new PatrolActorPackageData;
    patrolData->LoadGame(a_buffer);
    bool hasFirstState;
    LoadValue(a_buffer, hasFirstState);
    if (hasFirstState) {
        proc18 = CreateState(Obj178bb00::g_unk31ec9d0);
        // NOTE: original calls the state even when no factory was found
        proc18->LoadGame(a_buffer, a_context);
    }
    bool hasSecondState;
    LoadValue(a_buffer, hasSecondState);
    if (hasSecondState) {
        proc20 = CreateState(Obj178ba10::g_unk31ec960);
        // NOTE: original calls the state even when no factory was found
        proc20->LoadGame(a_buffer, a_context);
    }
    PathingStreamLoadGame             stream(a_buffer);
    BSTSmartPointer<BSPathingRequest> request;
    ReadRequest(stream, request);
    pathRequest = request;
    LoadValue(a_buffer, unk50);
    LoadValue(a_buffer, unk51);
    LoadValue(a_buffer, unk52);
}
