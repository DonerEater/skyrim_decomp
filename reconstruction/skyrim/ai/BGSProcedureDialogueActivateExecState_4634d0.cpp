// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source names through the included merged headers; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the factory lookup, the form and handle helpers and the load steps follow skyrim/ai/BGSProcedureShoutExecState_484e30, the pathing stream and the smart pointer skyrim/ai/BGSProcedurePatrolExecState_47c120 (both open pull request 4634 at commit 25741b858b, same contributor, MIT); the class layout follows skyrim/ai/BGSProcedureDialogueActivateExecState_4632c0.h (open pull request 4603 at commit b1d25081d4, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4634d0 BGSProcedureDialogueActivateExecState::LoadGame
// CI hash: 0x4634d0 ?LoadGame@BGSProcedureDialogueActivateExecState@@UEAAXPEAVBGSLoadGameBuffer@@PEAX@Z
// Adapted bodies: the load steps and the inline helpers, from BGSProcedureShoutExecState::LoadGame (skyrim/ai/BGSProcedureShoutExecState_484e30) and BGSProcedurePatrolExecState::LoadGame (skyrim/ai/BGSProcedurePatrolExecState_47c120), both open pull request 4634 at commit 25741b858b, same contributor, MIT; of these, HandleOf comes from the merged header bsscript/ConsoleFunctions_372630.h, ReadFormAs from BGSLoadGameBuffer::ReadFormAs in the merged header skyrim/ai/combat/CombatTargetSelectorStandard_862200.h, BSTSmartPointer::operator= from the merged header bsscript/IVirtualMachine.h and ReadRequest from CombatPathRequest::LoadRequest in the merged header skyrim/ai/combat/CombatPathT.h; the copy constructor of BSTSmartPointer, from skyrim/ai/BGSProcedureDialogueActivateExecState_4632c0.h (open pull request 4603 at commit b1d25081d4, same contributor, MIT)
#include "BGSProcedureDialogueActivateExecState_4634d0.h"

// Reads the two locations, the actor, a time-stamped pointer and the inner state, the locations and the state only where
// the save has them, then one value and the path request. unk24, unk41 and unk42 are left alone.
void BGSProcedureDialogueActivateExecState::LoadGame(BGSLoadGameBuffer* a_buffer, void* a_context)
{
    bool hasFirstLocation = false;
    bool hasSecondLocation = false;
    bool hasProcedure = false;
    LoadValue(a_buffer, hasFirstLocation);
    if (hasFirstLocation) {
        BSFixedString typeName;
        ReadBSFixedString637c30(a_buffer, &typeName);
        IAIWorldLocation* const location = CreateLocation(typeName);
        // NOTE: original calls the location even when no factory was found
        location->LoadGame(a_buffer);
        loc08 = location;
    }
    LoadValue(a_buffer, hasSecondLocation);
    if (hasSecondLocation) {
        BSFixedString typeName;
        ReadBSFixedString637c30(a_buffer, &typeName);
        IAIWorldLocation* const location = CreateLocation(typeName);
        // NOTE: original calls the location even when no factory was found
        location->LoadGame(a_buffer);
        loc10 = location;
    }
    unk20 = HandleOf(ReadFormAs<Actor>(a_buffer));
    unk28.Function3ae8c0(a_buffer);
    proc38 = nullptr;
    LoadValue(a_buffer, hasProcedure);
    if (hasProcedure) {
        proc38 = CreateState(Obj178b4b0::g_unk31ec6c8);
        // NOTE: original calls the state even when no factory was found
        proc38->LoadGame(a_buffer, a_context);
    }
    LoadValue(a_buffer, unk40);
    PathingStreamLoadGame             stream(a_buffer);
    BSTSmartPointer<BSPathingRequest> request;
    ReadRequest(stream, request);
    pathRequest = request;
}
