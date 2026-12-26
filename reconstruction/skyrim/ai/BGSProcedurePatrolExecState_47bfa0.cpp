// Source exposure: mixed (community declarations; CrashLogger PDB names and sibling source names through the included headers; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows the merged unit skyrim/ai/BGSProcedureFlightGrabExecState_46e340 and skyrim/ai/BGSProcedureDialogueActivateExecState_4632c0 of the open pull request 4603 (commit b1d25081d4, same contributor, MIT); the member names are those of skyrim/ai/BGSProcedurePatrolExecState_47c120.h of the open pull request 4634 (commit 25741b858b, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x47bfa0 BGSProcedurePatrolExecState::SaveGame
// CI hash: 0x47bfa0 ?SaveGame@BGSProcedurePatrolExecState@@UEAAXPEAVBGSSaveGameBuffer@@PEAX@Z
// Adapted bodies: BGSProcedurePatrolExecState::SaveGame, from BGSProcedureFlightGrabExecState::SaveGame (skyrim/ai/BGSProcedureFlightGrabExecState_46e340.cpp) and BGSProcedureDialogueActivateExecState::SaveGame (skyrim/ai/BGSProcedureDialogueActivateExecState_4632c0.cpp of the open pull request 4603 at commit b1d25081d4, same contributor, MIT)
#include "BGSProcedurePatrolExecState_47bfa0.h"

// Writes a value and the patrol data, each of two inner states behind a flag that says whether there is one, then the
// path request and three flags. unk28 is not written.
void BGSProcedurePatrolExecState::SaveGame(BGSSaveGameBuffer* a_buffer, void* a_context)
{
    const bool hasFirstState = proc18 != nullptr;
    const bool hasSecondState = proc20 != nullptr;
    a_buffer->SaveValue(unk08);
    patrolData->SaveGame(a_buffer);  // NOTE: original uses patrolData without a null check
    a_buffer->SaveValue(hasFirstState);
    if (proc18) {
        proc18->SaveGame(a_buffer, a_context);
    }
    a_buffer->SaveValue(hasSecondState);
    if (hasSecondState) {
        proc20->SaveGame(a_buffer, a_context);
    }
    PathingStreamSaveGame       stream(a_buffer);
    BSTSmartPointer<PathObject> request(pathRequest);
    BSPathingStreamWrite&       out = stream;  // guess: the request is written through the generic stream interface
    out.WriteObject(request);
    a_buffer->SaveValue(unk50);
    a_buffer->SaveValue(unk51);
    a_buffer->SaveValue(unk52);
}
