// Source exposure: mixed (the pinned image listing; member names from the Fallout 4 sibling (f4_decomp); through the included headers, community declarations and sibling symbol-file names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_8_f4.cpp:141 BGSProcedureDialogueExecState::ProcessLow (the members and the names of the two methods; CC0-1.0)
// BGSProcedureDialogueExecState: EXE_RTTI STANDIN; a partial view
// fEventWaitTimer, hInitiatingActor, hTargetActor, topicSelection, bCompleted, ProcessHigh, ProcessLow: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_context: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "IProcedureTreeExecState.h"

class Actor;
class BGSProcessContext;

class BGSProcedureDialogueExecState : public IProcedureTreeExecState
{
public:
    void        ProcessHigh(BGSProcessContext& a_context);  // callee at 0x4620b0
    inline void ProcessLow(BGSProcessContext& a_context);   // inside the compared 0x461c00

    float                  fEventWaitTimer;   // 08
    BSPointerHandle<Actor> hInitiatingActor;  // 0C
    BSPointerHandle<Actor> hTargetActor;      // 10
    std::uint8_t           topicSelection[0x14];  // 14
    bool                   bCompleted;        // 28
};
static_assert(offsetof(BGSProcedureDialogueExecState, hTargetActor) == 0x10, "BGSProcedureDialogueExecState::hTargetActor offset");
static_assert(offsetof(BGSProcedureDialogueExecState, bCompleted) == 0x28, "BGSProcedureDialogueExecState::bCompleted offset");
