// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the New Vegas sibling decompilation; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x45d7e0 BGSProcedureAcquire::InitExecState
// CI hash: 0x45d7e0 ?InitExecState@BGSProcedureAcquire@@QEBAXAEAVBGSProcessContext@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_1_f4.cpp:240
// Adapted bodies: the steps of InitExecState, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_1_f4.cpp:240 (CC0-1.0)
#include "BGSProcedureAcquire_45d7e0.h"

// Prepares an acquire procedure: how many things to take, and the first of them. The procedure ends at once when nothing is
// left to take, and fails when there is no valid target.
void BGSProcedureAcquire::InitExecState(BGSProcessContext& a_context) const
{
    Actor* const actor = a_context.rParams.pActor;
    BGSProcedureAcquireExecState& state = static_cast<BGSProcedureAcquireExecState&>(a_context.rExecState);
    if (state.uiCount == BGSProcedureAcquireExecState::kCountNotSet) {
        state.uiCount = GetCountParam(a_context, 1, 1);
    }
    if (state.uiCount > 0) {
        BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> acquired(state.hAcquireRef);
        if (!state.pAcquired || !acquired) {
            IAITarget* const target = Parameters.GetParam<BGSPackageDataTarget>(0, a_context.rParams.pDataList);
            if (target) {
                AITargetContext context(actor, a_context.rParams.pTarget);
                const auto* const stealing = Parameters.GetParam<const BGSPackageDataBool>(2, a_context.rParams.pDataList);
                const auto* const pickpocketing = Parameters.GetParam<const BGSPackageDataBool>(3, a_context.rParams.pDataList);
                const auto* const killing = Parameters.GetParam<const BGSPackageDataBool>(4, a_context.rParams.pDataList);
                const bool allowStealing = IsSet(stealing);
                const bool allowPickpocketing = IsSet(pickpocketing);
                const bool allowKilling = IsSet(killing);
                bool valid;
                do {
                    valid = state.SetTargetIfValid(*target, context, allowStealing, allowPickpocketing, allowKilling);
                } while (!valid && GoToNext(*target));
                HandleManager17ebe0<TESObjectREFR>::GetSmartPointer(state.hAcquireRef, acquired);
                if (!valid || !state.pAcquired || !acquired) {
                    a_context.Function496600();
                }
            } else {
                a_context.Function496600();
            }
        }
    } else {
        a_context.Function4965e0();
    }
}
