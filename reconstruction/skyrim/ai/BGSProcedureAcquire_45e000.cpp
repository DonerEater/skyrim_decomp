// Source exposure: mixed (community declarations through the included header; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x45e000 BGSProcedureAcquire::sub_1403FC560
// CI hash: 0x45e000 ?sub_1403FC560@BGSProcedureAcquire@@QEAAXAEAVBGSProcessContext@@_N@Z
#include "BGSProcedureAcquire_45e000.h"

// Counts what was just acquired and, while more is wanted, moves on to the next entry of the target.
inline void BGSProcedureAcquire::NextTarget(BGSProcessContext& a_context, BGSProcedureAcquireExecState* a_state, bool a_acquired)
{
    IAITarget*          target = params.GetParam<IAITarget>(0, a_context.run->packageData);
    const std::uint32_t count = target->Slot0A();
    if (a_acquired) {
        if (count >= a_state->remaining) {
            a_state->remaining = 0;
            a_context.Function4965e0();
            return;
        }
        a_state->remaining -= count;
    }
    if (target->Slot08()) {
        target->Slot09();
    } else {
        a_context.Function496600();
    }
}

// Ends or continues the search after one attempt, then clears the state for the next one.
void BGSProcedureAcquire::sub_1403FC560(BGSProcessContext& a_context, bool a_acquired)
{
    BGSProcedureAcquireExecState* state = static_cast<BGSProcedureAcquireExecState*>(a_context.state);
    NextTarget(a_context, state, a_acquired);
    state->Reset();
}
