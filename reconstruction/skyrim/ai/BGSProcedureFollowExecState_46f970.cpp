// Source exposure: mixed (the pinned image listing; through the included headers, names from the Fallout 4 sibling (f4_decomp), community declarations, CrashLogger PDB names and sibling symbol-file names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_0_f4.cpp:317 BGSProcedureEscortExecState::CleanUp (the names CleanUp, BGSProcedureCleanUpContext and pActor; CC0-1.0)
// 0x46f970 BGSProcedureFollowExecState::CleanUp
// CI hash: 0x46f970 ?CleanUp@BGSProcedureFollowExecState@@UEAAXAEAUBGSProcedureCleanUpContext@@@Z
// Adapted bodies: none
// BGSProcedureCleanUpContext, pActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_invalidHandle219e55c, actor, mount, controller, mountController, none: GUESS(low)
#include "BGSProcedureFollowExecState_46f970.h"

#include "ActorProcess_6e9330.h"
#include "BGSProcessContext.h"

extern const RefHandle g_invalidHandle219e55c;  // names no object

// Whose run of a procedure ends.
struct BGSProcedureCleanUpContext
{
    Actor* pActor;  // 00
};

// Leaves nothing of the following behind: the actor and its mount stop sprinting and nobody is followed any more.
void BGSProcedureFollowExecState::CleanUp(BGSProcedureCleanUpContext& a_context)
{
    Actor* const     actor = a_context.pActor;
    NiPointer<Actor> mount;
    actor->GetMount(mount);
    // The actor's own controller stays held until the end.
    const MovementControllerPointer controller = actor->GetMovementController();
    if (controller) {
        controller->SetSprinting(false);
    }
    if (mount) {
        const MovementControllerPointer mountController = mount->GetMovementController();
        if (mountController) {
            mountController->SetSprinting(false);
        }
    }
    if (unk3F && actor->parentCell) {
        actor->parentCell->Function2bf630(false);
    }
    if (actor->currentProcess) {
        const RefHandle none(g_invalidHandle219e55c);
        actor->currentProcess->SetFollowTarget(none);
    }
}
