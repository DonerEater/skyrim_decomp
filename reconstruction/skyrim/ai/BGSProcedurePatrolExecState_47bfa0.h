// Source exposure: mixed (community declarations; CrashLogger PDB names and sibling source names through the included headers; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows the merged unit skyrim/ai/BGSProcedureFlightGrabExecState_46e340 and skyrim/ai/BGSProcedureDialogueActivateExecState_4632c0 of the open pull request 4603 (commit b1d25081d4, same contributor, MIT); the member names are those of skyrim/ai/BGSProcedurePatrolExecState_47c120.h of the open pull request 4634 (commit 25741b858b, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedurePatrolExecState: EXE_RTTI STANDIN; the compared function is slot 6 of the vftable; declared again because the merged headers of the class have no save function and give its members no types that save
// BGSProcedurePatrolExecState::SaveGame, unk08, patrolData, proc18, proc20, unk28, pathRequest, unk50, unk51, unk52, hasFirstState, hasSecondState, stream, request, out, a_buffer, a_context: GUESS(low)
// IProcedureTreeExecState, PathObject, BSTSmartPointer, BSPathingStreamWrite, PathingStreamSaveGame, PatrolActorPackageData, BGSSaveGameBuffer: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSProcedureFlightGrabExecState_46e340.h"
#include "PatrolActorPackageData_7bc590.h"

class BGSProcedurePatrolExecState : public IProcedureTreeExecState
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer, void* a_context) override;  // compared: 0x47bfa0

    std::uint32_t            unk08;        // 08
    PatrolActorPackageData*  patrolData;   // 10
    IProcedureTreeExecState* proc18;       // 18
    IProcedureTreeExecState* proc20;       // 20
    std::uint64_t            unk28[4];     // 28
    PathObject*              pathRequest;  // 48
    std::uint8_t             unk50;        // 50
    std::uint8_t             unk51;        // 51
    std::uint8_t             unk52;        // 52
};
static_assert(offsetof(BGSProcedurePatrolExecState, patrolData) == 0x10, "BGSProcedurePatrolExecState::patrolData offset");
static_assert(offsetof(BGSProcedurePatrolExecState, proc20) == 0x20, "BGSProcedurePatrolExecState::proc20 offset");
static_assert(offsetof(BGSProcedurePatrolExecState, pathRequest) == 0x48, "BGSProcedurePatrolExecState::pathRequest offset");
static_assert(offsetof(BGSProcedurePatrolExecState, unk52) == 0x52, "BGSProcedurePatrolExecState::unk52 offset");
static_assert(sizeof(BGSProcedurePatrolExecState) == 0x58, "the size the image's creator allocates");
