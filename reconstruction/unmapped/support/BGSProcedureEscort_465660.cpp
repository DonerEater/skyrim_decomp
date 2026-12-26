// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BGSProcedureEscort_465660::InitActorAnimPose.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x465660 BGSProcedureEscort_465660::InitActorAnimPose
// CI hash: 0x465660 ?InitActorAnimPose@BGSProcedureEscort_465660@@UEBAXAEAUBGSProcessContext_465660@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_d_o2.cpp:595
// Adapted bodies: BGSProcedureEscort_465660::InitActorAnimPose, from src/f4staging/f4blk_1406c0000_d_o2.cpp (0x1406cd5a0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BGSProcedureEscort_465660.h"

// Passes the actor to the callee when the parameter entry has its flag bit 1 set and the actor test succeeds.
void BGSProcedureEscort_465660::InitActorAnimPose(BGSProcessContext_465660& arContext) const
{
    void* packageData = arContext.rParams.PackageData;
    EscortParamEntry_465660* param = static_cast<EscortParamEntry_465660*>(Function45c380(&Parameters, 6, packageData));
    if (!param) {
        return;
    }
    if (!param->Flag(1)) {
        return;
    }
    void* actor = arContext.rParams.rProcessingActor;
    if (!Function6acc10(actor)) {
        return;
    }
    Function6abc90(actor);
}
