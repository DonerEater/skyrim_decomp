// Source exposure: mixed (the image's run-time type information; community declarations and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: written from the pinned image listing; the dispatch on the owner's state follows the merged unit reconstruction/skyrim/ai/BGSProcedureActivateExecState_45f430.cpp
// SPDX-License-Identifier: CC0-1.0
// 0x45f080 BGSProcedureActivate::Slot0C
// Adapted bodies: HasReadyTarget and the owner state dispatch, from reconstruction/skyrim/ai/BGSProcedureActivateExecState_45f430.cpp (BGSProcedureActivateExecState::Process)
#include "BGSProcedureActivate_45f080.h"

// Whether the state has all three of its objects and the activation can go ahead.
inline bool HasReadyTarget(const BGSProcedureActivateExecState* state)
{
    return state->unk08 && state->unk10 && state->unk18 && state->unk18->CanActivate();
}

// Calls slot 0x09 when no target is ready, presumably to find one. With a ready target it then picks the handler from
// the owner's state (0 and 1 near, 2 and 3 far, anything else does nothing); without one it aborts.
void BGSProcedureActivate::Slot0C(ActivateProcessContext& a_context)
{
    BGSProcedureActivateExecState* const state = a_context.execState;
    if (!HasReadyTarget(state)) {
        Slot09(a_context);
    }
    if (HasReadyTarget(state)) {
        const std::int32_t ownerState = GetOwnerState(a_context.GetOwnerHandle());
        if (ownerState >= 0) {
            if (ownerState > 1) {
                if (ownerState <= 3) {
                    state->ProcessFar(a_context);
                }
            } else {
                state->ProcessNear(a_context);
            }
        }
    } else {
        AbortProcess(a_context);
    }
}
