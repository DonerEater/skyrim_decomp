// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows the merged unit skyrim/ai/BGSProcedureFlightGrabExecState_46e340 and, for the location, skyrim/ai/BGSProcedureDialogueActivateExecState_4632c0 of open pull request 4603 (commit b1d25081d4, same contributor, MIT), whose IAIWorldLocation and Function639b90 are used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x495060 BGSProcedureWanderExecState::SaveGame
// CI hash: 0x495060 ?SaveGame@BGSProcedureWanderExecState@@UEAAXPEAVBGSSaveGameBuffer@@PEAX@Z
// Adapted bodies: BGSProcedureWanderExecState::SaveGame, from BGSProcedureFlightGrabExecState::SaveGame (skyrim/ai/BGSProcedureFlightGrabExecState_46e340.cpp) and BGSProcedureDialogueActivateExecState::SaveGame (skyrim/ai/BGSProcedureDialogueActivateExecState_4632c0.cpp of open pull request 4603 (commit b1d25081d4, same contributor, MIT))
#include "BGSProcedureWanderExecState_495060.h"

// guess: writes a path request to a stream of any kind.
inline void SaveRequest(BSPathingStreamWrite& a_stream, PathObject* a_request)
{
    BSTSmartPointer<PathObject> request(a_request);
    a_stream.WriteObject(request);
}

// Writes the location with its type name behind a flag that says whether there is one, then three values and the path request.
void BGSProcedureWanderExecState::SaveGame(BGSSaveGameBuffer* a_buffer, void*)
{
    const bool hasLocation = location != nullptr;
    a_buffer->SaveValue(hasLocation);
    if (hasLocation) {
        Function639b90(a_buffer, location->GetTypeName(), 0);
        location->SaveGame(a_buffer);
    }
    a_buffer->SaveValue(unk10);
    a_buffer->SaveValue(unk20);
    a_buffer->SaveValue(unk14);
    PathingStreamSaveGame stream(a_buffer);
    SaveRequest(stream, pathRequest);
}
