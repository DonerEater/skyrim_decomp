// Source exposure: mixed (community declarations through the included headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x45ef20 BGSProcedureActivate::Slot09
// CI hash: 0x45ef20 ?Slot09@BGSProcedureActivate@@UEAAXAEAVBGSProcessContext@@@Z
#include "BGSProcedureActivate_45ef20.h"

// Fills in what the execution state still lacks: the target, its object, the way there and the number of activations.
void BGSProcedureActivate::Slot09(BGSProcessContext& a_context)
{
    const ProcedureRun*            run = a_context.run;
    BGSProcedureActivateExecState* state = static_cast<BGSProcedureActivateExecState*>(a_context.state);
    AIWorldLocationContext         context(run->unk00, run->unk08);
    if (!state->target) {
        state->target = params.GetParam<IAITarget>(0, run->packageData);
    }
    if (!state->object && state->target) {
        state->object = state->target->Slot05(&context);
    }
    if ((!state->path || !state->path->Slot12()) && state->target) {
        state->Function4612e0(a_context);
    }
    if (state->remaining < 0) {
        ActivateCountParam* param = params.GetParam<ActivateCountParam>(1, a_context.GetPackageData());
        state->remaining = param ? param->count : 1;
    }
}
