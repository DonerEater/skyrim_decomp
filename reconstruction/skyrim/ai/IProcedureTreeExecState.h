// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations and sibling symbol-file names through the included header; names from the Fallout 4 sibling (f4_decomp)).
// Code origin: original; the allocation path follows reconstruction/skyrim/ai/IProcedure.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_0_f4.cpp:317 BGSProcedureEscortExecState::CleanUp (the names CleanUp, BGSProcedureCleanUpContext and pActor; CC0-1.0)
// IProcedureTreeExecState: EXE_RTTI STANDIN; a partial view with the slots that compared code overrides
// CleanUp, InitLoadGame, BGSProcedureCleanUpContext: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); InitLoadGame has the same place there
// Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, a_context, a_buffer: GUESS(low)
// a_size: GUESS(low)
#pragma once

#include "../../bscore/MemoryManager.h"

#include <cstddef>

class BGSLoadFormBuffer;
struct BGSProcedureCleanUpContext;

// The interface of the procedure tree's execution states, which the creators build by name.
class IProcedureTreeExecState
{
public:
    // Execution states come from the general heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    virtual ~IProcedureTreeExecState();  // 00
    virtual void CleanUp(BGSProcedureCleanUpContext& a_context);  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void InitLoadGame(BGSLoadFormBuffer* a_buffer);  // 08
};
static_assert(sizeof(IProcedureTreeExecState) == 0x8, "IProcedureTreeExecState size");
