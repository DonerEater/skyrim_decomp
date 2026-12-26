// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling (f4_decomp) bodies named below; through the included headers, community declarations and sibling symbol-file names; CrashLogger PDB names).
// Code origin: the checks and their order follow the opened Fallout 4 sibling body; the rest original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406f3860.cpp:435 BGSProcedureSandbox::InitActorAnimPose (CC0-1.0)
// 0x47d950 BGSProcedureSandbox::InitActorAnimPose
// CI hash: 0x47d950 ?InitActorAnimPose@BGSProcedureSandbox@@UEAAXAEAVBGSProcessContext@@@Z
// Adapted bodies: InitActorAnimPose
// RefrPointer17ebe0, kAtTarget, state, target, actor: GUESS(low)
#include "BGSProcedureSandbox_47d950.h"
#include "BGSProcedureSandboxExecState.h"
#include "BGSProcessContext.h"

using RefrPointer17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// guess: the state of an actor that is already where its chosen target is.
constexpr std::int32_t kAtTarget = 3;

// Puts an actor that has just been loaded straight into the furniture its sandbox gives it.
void BGSProcedureSandbox::InitActorAnimPose(BGSProcessContext& a_context)
{
    auto& state = static_cast<BGSProcedureSandboxExecState&>(a_context.rExecState);
    if (!state.pLocation || !state.pLocation->IsValid()) {
        InitExecState(a_context);
        if (!state.pLocation || !state.pLocation->IsValid()) {
            return;
        }
    }
    RefrPointer17ebe0 target(state.hCurrentTargetObject);
    if (state.bShouldPickNewProcedure || !target) {
        state.PickProcedure(a_context, a_context.GetActor(), true);
        HandleManager17ebe0<TESObjectREFR>::GetSmartPointer(state.hCurrentTargetObject, target);
    }
    if (target && target->IsFurniture()) {
        Actor* const actor = a_context.GetActor();
        if (state.pLocation->IsInSameSpaceAs(actor)) {
            actor->PutActorInChairBedQuick(target.get(), state.cCurrentTargetMarker);
            state.eState = kAtTarget;
        }
    }
}
