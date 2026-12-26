// Source exposure: mixed (the image's run-time type information; community declarations and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: written from the pinned image listing; the dispatch on the owner's state follows the merged unit reconstruction/skyrim/ai/BGSProcedureActivateExecState_45f430.cpp
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureActivate: EXE_RTTI STANDIN; the slots up to the compared one, with the ones used here typed
// Slot00 to Slot08, Slot0A, Slot0B: GUESS(low); virtual slots whose names are unknown
// Slot09, Slot0C, ActivateProcessContext, ActivateProcessContext::execState, HasReadyTarget, a_context, state, ownerState: GUESS(low)
// BGSProcedureActivateExecState, BGSProcessContext, ActivateTarget, GetOwnerState, AbortProcess: from skyrim/ai/BGSProcedureActivateExecState_45f430.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSProcedureActivateExecState_45f430.h"

// The context of an activate step, with the execution state that follows the owner.
struct ActivateProcessContext : BGSProcessContext
{
    BGSProcedureActivateExecState* execState;  // 08
};
static_assert(sizeof(ActivateProcessContext) == 0x10, "the owner and the execution state");

// Declared again here because the merged headers that name this class do not type slots 0x09 and 0x0C.
class BGSProcedureActivate
{
public:
    virtual void Slot00();                                   // 00
    virtual void Slot01();                                   // 01
    virtual void Slot02();                                   // 02
    virtual void Slot03();                                   // 03
    virtual void Slot04();                                   // 04
    virtual void Slot05();                                   // 05
    virtual void Slot06();                                   // 06
    virtual void Slot07();                                   // 07
    virtual void Slot08();                                   // 08
    virtual void Slot09(ActivateProcessContext& a_context);  // 09
    virtual void Slot0A();                                   // 0A
    virtual void Slot0B();                                   // 0B
    virtual void Slot0C(ActivateProcessContext& a_context);  // 0C, compared: 0x45f080
};
